#!/usr/bin/env python3
"""Gestión de la base de datos de funciones para decompilación (Fase 5).

Mantiene build/functions.db con el estado de cada función:
pending, claimed, matched, stuck, skipped.
"""

from __future__ import annotations

import argparse
import json
import os
import re
import sqlite3
import subprocess
import sys
from datetime import UTC, datetime
from pathlib import Path
from typing import Any

ROOT = Path(__file__).resolve().parent.parent
CONFIG_PATH = ROOT / "config" / "SLUS_209.09.yaml"
ELF_PATH = ROOT / "build" / "SLUS_209.09.elf"
ASM_DIR = ROOT / "asm"
SRC_DIR = ROOT / "src"
DEFAULT_DB_PATH = ROOT / "build" / "functions.db"
DEFAULT_TIMEOUT_MINUTES = 30
# Registro versionado de intentos: sobrevive a `make clean` y se comparte entre clones.
ATTEMPTS_PATH = ROOT / "config" / "attempts.tsv"
ATTEMPTS_COLUMNS = (
    "addr",
    "name",
    "status",
    "best_score",
    "attempts",
    "last_date",
    "branch",
    "note_slug",
    "fuzzy_pct",  # % de parecido según objdiff (make nonmatching); mayor = mejor
    "scratch",  # URL del scratch de decomp.me, si existe
)
# Formato anterior (sin fuzzy_pct ni scratch): se sigue leyendo; al escribir se migra.
ATTEMPTS_LEGACY_COLUMNS = ATTEMPTS_COLUMNS[:8]
ATTEMPTS_STATUSES = ("stuck", "matched")
EMPTY = "-"

VALID_STATUSES = ("pending", "claimed", "matched", "stuck", "skipped")


def open_db(
    db_path: Path = DEFAULT_DB_PATH, *, row_factory: Any = sqlite3.Row
) -> sqlite3.Connection:
    """Abre la base SQLite local de funciones (punto único de acceso)."""
    db_path.parent.mkdir(parents=True, exist_ok=True)
    conn = sqlite3.connect(db_path)
    conn.row_factory = row_factory
    return conn


def get_db(db_path: Path = DEFAULT_DB_PATH) -> sqlite3.Connection:
    return open_db(db_path)


def init_db(conn: sqlite3.Connection) -> None:
    with conn:
        conn.execute(
            """
            CREATE TABLE IF NOT EXISTS functions (
                addr INTEGER PRIMARY KEY,
                name TEXT NOT NULL,
                size INTEGER NOT NULL,
                file TEXT NOT NULL,
                status TEXT NOT NULL
                    CHECK(status IN ('pending', 'claimed', 'matched', 'stuck', 'skipped')),
                attempts INTEGER NOT NULL DEFAULT 0,
                best_score INTEGER,
                claimed_by TEXT,
                claimed_at TEXT,
                notes TEXT
            );
            """
        )
        conn.execute("CREATE INDEX IF NOT EXISTS idx_functions_status ON functions(status);")
        conn.execute("CREATE INDEX IF NOT EXISTS idx_functions_name ON functions(name);")
        conn.execute("CREATE INDEX IF NOT EXISTS idx_functions_size ON functions(size);")


def get_subsegment_file_map() -> list[tuple[int, int, str]]:
    """Devuelve rangos [vram_start, vram_end, file_path] desde SLUS_209.09.yaml."""
    if not CONFIG_PATH.is_file():
        return []
    import yaml

    cfg = yaml.safe_load(CONFIG_PATH.read_text(encoding="utf-8"))
    segments = cfg.get("segments", [])
    ranges: list[tuple[int, int, str]] = []

    for seg in segments:
        if isinstance(seg, dict) and seg.get("name") == "cod":
            subsegs = seg.get("subsegments", [])
            for i, sub in enumerate(subsegs):
                if isinstance(sub, list) and len(sub) >= 3:
                    start_rom = sub[0]
                    stype = sub[1]
                    name = sub[2]
                    if stype not in ("asm", "c"):
                        continue
                    vram_start = 0x00100000 + start_rom
                    # Calcular fin según el siguiente subsegmento
                    next_rom = 0x1D9A10
                    for j in range(i + 1, len(subsegs)):
                        next_sub = subsegs[j]
                        if isinstance(next_sub, list) and len(next_sub) >= 1:
                            next_rom = next_sub[0]
                            break
                        elif isinstance(next_sub, dict) and "start" in next_sub:
                            next_rom = next_sub["start"]
                            break
                    vram_end = 0x00100000 + next_rom
                    file_ext = ".c" if stype == "c" else ".s"
                    dir_prefix = "src" if stype == "c" else "asm"
                    file_path = f"{dir_prefix}/{name}{file_ext}"
                    ranges.append((vram_start, vram_end, file_path))
    return ranges


def lookup_file_for_addr(ranges: list[tuple[int, int, str]], addr: int) -> str:
    for v_start, v_end, path in ranges:
        if v_start <= addr < v_end:
            return path
    return "unknown"


def import_functions(conn: sqlite3.Connection, clean: bool = False) -> int:
    init_db(conn)
    ranges = get_subsegment_file_map()

    records: list[dict[str, Any]] = []

    if ELF_PATH.is_file():
        out = subprocess.check_output(
            ["mipsel-linux-gnu-nm", "-S", str(ELF_PATH)],
            text=True,
        )
        nm_re = re.compile(r"^([0-9a-fA-F]+)\s+([0-9a-fA-F]+)\s+T\s+(\S+)$")
        rows = [m.groups() for line in out.splitlines() if (m := nm_re.match(line))]
        nm_set = {name[:-13] for _, _, name in rows if name.endswith(".NON_MATCHING")}

        for addr_s, size_s, name in rows:
            if name.endswith(".NON_MATCHING"):
                continue
            addr = int(addr_s, 16)
            size = int(size_s, 16)
            if 0x00100000 <= addr < 0x002D9A10:
                is_matched = name not in nm_set
                status = "matched" if is_matched else "pending"
                fpath = lookup_file_for_addr(ranges, addr)
                records.append(
                    {
                        "addr": addr,
                        "name": name,
                        "size": size,
                        "file": fpath,
                        "status": status,
                    }
                )
    else:
        # Fallback a parseo de asm/ y src/
        active_nonmatchings: set[str] = set()
        inc_re = re.compile(r'INCLUDE_ASM\s*\(\s*"([^"]+)"\s*,\s*([a-zA-Z0-9_]+)\s*\)')
        if SRC_DIR.is_dir():
            for c_file in SRC_DIR.rglob("*.c"):
                for line in c_file.read_text(encoding="utf-8", errors="replace").splitlines():
                    m = inc_re.search(line)
                    if m:
                        active_nonmatchings.add(f"{m.group(1)}/{m.group(2)}.s")

        nm_fn_re = re.compile(r"^nonmatching\s+(\S+),\s*0x([0-9A-Fa-f]+)")
        insn_re = re.compile(r"/\*\s*[0-9A-Fa-f]+\s+([0-9A-Fa-f]{8})\s+")

        for s_file in sorted(ASM_DIR.rglob("*.s")):
            if "data" in s_file.parts:
                continue
            rel_s = s_file.relative_to(ROOT).as_posix()
            pending_size = 0
            cur_name = None
            cur_addr = None

            with s_file.open(encoding="utf-8", errors="replace") as fh:
                for line in fh:
                    m_nm = nm_fn_re.match(line.strip())
                    if m_nm:
                        pending_size = int(m_nm.group(2), 16)
                        continue
                    if line.startswith("glabel ") or line.startswith("dlabel func_"):
                        cur_name = line.split()[1]
                        continue
                    if cur_name and cur_addr is None:
                        m_ins = insn_re.search(line)
                        if m_ins:
                            cur_addr = int(m_ins.group(1), 16)
                            status = "pending"
                            if "nonmatchings" in s_file.parts:
                                if rel_s not in active_nonmatchings:
                                    status = "matched"
                            fpath = lookup_file_for_addr(ranges, cur_addr)
                            records.append(
                                {
                                    "addr": cur_addr,
                                    "name": cur_name,
                                    "size": pending_size,
                                    "file": fpath,
                                    "status": status,
                                }
                            )
                            cur_name = None
                            cur_addr = None
                            pending_size = 0

    with conn:
        if clean:
            conn.execute("DELETE FROM functions;")

        for r in records:
            conn.execute(
                """
                INSERT INTO functions (addr, name, size, file, status)
                VALUES (:addr, :name, :size, :file, :status)
                ON CONFLICT(addr) DO UPDATE SET
                    name = excluded.name,
                    size = excluded.size,
                    file = excluded.file,
                    status = CASE
                        WHEN functions.status = 'matched' THEN 'matched'
                        WHEN excluded.status = 'matched' THEN 'matched'
                        ELSE functions.status
                    END;
                """,
                r,
            )

    return len(records)


def resolve_func(conn: sqlite3.Connection, query: str) -> sqlite3.Row:
    """Busca una función por nombre o por dirección hex."""
    query = query.strip()
    row = None
    if query.startswith("0x") or query.startswith("0X"):
        try:
            addr = int(query, 16)
            row = conn.execute("SELECT * FROM functions WHERE addr = ?", (addr,)).fetchone()
        except ValueError:
            pass

    if row is None:
        row = conn.execute("SELECT * FROM functions WHERE name = ?", (query,)).fetchone()

    if row is None:
        try:
            addr = int(query, 16)
            row = conn.execute("SELECT * FROM functions WHERE addr = ?", (addr,)).fetchone()
        except ValueError:
            pass

    if row is None:
        print(f"Error: no se encontró función con identificador '{query}'.", file=sys.stderr)
        sys.exit(1)

    return row


def now_utc_iso() -> str:
    return datetime.now(UTC).isoformat()


def is_claim_expired(claimed_at: str | None, timeout_minutes: int) -> bool:
    if not claimed_at:
        return True
    try:
        t = datetime.fromisoformat(claimed_at)
        diff = (datetime.now(UTC) - t).total_seconds()
        return diff > (timeout_minutes * 60)
    except Exception:
        return True


def attempts_path(args: argparse.Namespace) -> Path:
    """Ruta del TSV de intentos (`--attempts`, o la versionada por defecto)."""
    return getattr(args, "attempts", None) or ATTEMPTS_PATH


def _opt_int(value: str) -> int | None:
    return None if value in ("", EMPTY) else int(value)


def _max_opt(*values: float | None) -> float | None:
    present = [v for v in values if v is not None]
    return max(present) if present else None


def read_attempts(path: Path) -> dict[int, dict[str, Any]]:
    """Lee config/attempts.tsv → {addr: fila}. Ignora cabecera, vacías y `#`."""
    entries: dict[int, dict[str, Any]] = {}
    if not path.is_file():
        return entries
    for lineno, raw in enumerate(path.read_text(encoding="utf-8").splitlines(), 1):
        if not raw.strip() or raw.startswith("#"):
            continue
        fields = raw.split("\t")
        if tuple(fields) in (ATTEMPTS_COLUMNS, ATTEMPTS_LEGACY_COLUMNS):
            continue
        if len(fields) == len(ATTEMPTS_LEGACY_COLUMNS):
            fields = [*fields, EMPTY, EMPTY]
        if len(fields) != len(ATTEMPTS_COLUMNS):
            raise ValueError(
                f"{path.name}:{lineno}: se esperaban {len(ATTEMPTS_COLUMNS)} columnas, "
                f"hay {len(fields)}"
            )
        row: dict[str, Any] = dict(zip(ATTEMPTS_COLUMNS, fields, strict=True))
        row["addr"] = int(row["addr"], 16)
        row["best_score"] = _opt_int(row["best_score"])
        row["attempts"] = int(row["attempts"])
        row["fuzzy_pct"] = None if row["fuzzy_pct"] == EMPTY else float(row["fuzzy_pct"])
        entries[row["addr"]] = row
    return entries


def write_attempts(path: Path, entries: dict[int, dict[str, Any]]) -> None:
    """Escribe el TSV ordenado por dirección (orden fijo = menos conflictos al promover)."""
    lines = ["\t".join(ATTEMPTS_COLUMNS)]
    for addr in sorted(entries):
        e = entries[addr]
        lines.append(
            "\t".join(
                (
                    f"0x{addr:08X}",
                    e["name"],
                    e["status"],
                    EMPTY if e.get("best_score") is None else str(e["best_score"]),
                    str(e.get("attempts", 0)),
                    e.get("last_date") or EMPTY,
                    e.get("branch") or EMPTY,
                    e.get("note_slug") or EMPTY,
                    EMPTY if e.get("fuzzy_pct") is None else f"{e['fuzzy_pct']:.2f}",
                    e.get("scratch") or EMPTY,
                )
            )
        )
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")


def current_branch() -> str:
    try:
        out = subprocess.check_output(
            ["git", "rev-parse", "--abbrev-ref", "HEAD"],
            cwd=ROOT,
            text=True,
            stderr=subprocess.DEVNULL,
        ).strip()
    except (OSError, subprocess.CalledProcessError):
        return EMPTY
    return out or EMPTY


def record_attempt(
    conn: sqlite3.Connection,
    row: sqlite3.Row,
    *,
    status: str,
    tsv_path: Path,
    score: int | None = None,
    notes: str | None = None,
    note_slug: str | None = None,
    fuzzy: float | None = None,
    scratch: str | None = None,
) -> dict[str, Any]:
    """Registra un intento (stuck o matched) en la DB y en el TSV versionado.

    `attempts` continúa desde el máximo entre DB y TSV, así una DB recién creada
    no reinicia el contador. `best_score` conserva el mínimo (menor = mejor);
    una función matched queda con score 0 y fuzzy 100. `fuzzy_pct` (objdiff)
    conserva el máximo.
    """
    entries = read_attempts(tsv_path)
    prev = entries.get(row["addr"], {})
    attempts = max(row["attempts"] or 0, prev.get("attempts", 0)) + 1
    if status == "matched":
        best = 0
    else:
        scores = [s for s in (score, row["best_score"], prev.get("best_score")) if s is not None]
        best = min(scores) if scores else None

    with conn:
        conn.execute(
            """
            UPDATE functions
            SET status = ?,
                claimed_by = NULL,
                claimed_at = NULL,
                attempts = ?,
                best_score = ?,
                notes = COALESCE(?, notes)
            WHERE addr = ?
            """,
            (status, attempts, best, notes, row["addr"]),
        )

    entry = {
        "addr": row["addr"],
        "name": row["name"],
        "status": status,
        "best_score": best,
        "attempts": attempts,
        "last_date": datetime.now(UTC).date().isoformat(),
        "branch": current_branch(),
        "note_slug": note_slug or prev.get("note_slug") or EMPTY,
        "fuzzy_pct": 100.0 if status == "matched" else _max_opt(fuzzy, prev.get("fuzzy_pct")),
        "scratch": scratch or prev.get("scratch") or EMPTY,
    }
    entries[row["addr"]] = entry
    write_attempts(tsv_path, entries)
    return entry


def import_attempts(conn: sqlite3.Connection, tsv_path: Path) -> int:
    """Vuelca el TSV a la DB: `attempts`/`best_score` y el estado stuck.

    El estado de las fuentes manda: una línea stuck solo pasa a la DB si la función
    sigue pending (no matched ni reclamada); las líneas matched no fuerzan estado.
    """
    init_db(conn)
    entries = read_attempts(tsv_path)
    updated = 0
    with conn:
        for addr, e in entries.items():
            cur = conn.execute(
                """
                UPDATE functions
                SET attempts = MAX(attempts, ?),
                    best_score = CASE
                        WHEN ? IS NULL THEN best_score
                        WHEN best_score IS NULL OR ? < best_score THEN ?
                        ELSE best_score
                    END,
                    status = CASE
                        WHEN ? = 'stuck' AND status = 'pending' THEN 'stuck'
                        ELSE status
                    END
                WHERE addr = ?
                """,
                (
                    e["attempts"],
                    e["best_score"],
                    e["best_score"],
                    e["best_score"],
                    e["status"],
                    addr,
                ),
            )
            updated += cur.rowcount
    return updated


def cmd_init(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    init_db(conn)
    print(f"Base de datos inicializada en {args.db}")
    return 0


def cmd_import(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    count = import_functions(conn, clean=args.clean)
    print(f"Importadas/actualizadas {count} funciones en {args.db}")
    return 0


def cmd_next(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    init_db(conn)

    # Limpiar claims expirados antes de buscar
    cutoff = datetime.now(UTC).timestamp() - (args.timeout * 60)
    cutoff_iso = datetime.fromtimestamp(cutoff, UTC).isoformat()

    query = """
        SELECT * FROM functions
        WHERE (status = 'pending' OR (status = 'claimed' AND claimed_at < ?))
    """
    params: list[Any] = [cutoff_iso]

    claim_by = args.claim_by
    if not claim_by and not args.no_claim:
        claim_by = os.environ.get("AGENT_NAME") or os.environ.get("USER") or "agent"

    min_size = args.min_size
    if min_size is None and not args.all_sizes:
        min_size = 8

    file_filter = args.file
    if file_filter is None and not args.all_files:
        file_filter = "src/"

    if min_size is not None:
        query += " AND size >= ?"
        params.append(min_size)
    if args.max_size is not None:
        query += " AND size <= ?"
        params.append(args.max_size)
    if file_filter is not None:
        query += " AND file LIKE ?"
        params.append(f"%{file_filter}%")

    if getattr(args, "order", "size-asc") == "size-desc":
        query += " ORDER BY size DESC, addr ASC LIMIT 1;"
    else:
        query += " ORDER BY size ASC, addr ASC LIMIT 1;"

    with conn:
        row = conn.execute(query, params).fetchone()
        if not row:
            if args.json:
                print(json.dumps(None))
            else:
                print("No hay funciones pendientes que cumplan los criterios.")
            return 0

        if claim_by:
            now_str = now_utc_iso()
            conn.execute(
                """
                UPDATE functions
                SET status = 'claimed', claimed_by = ?, claimed_at = ?
                WHERE addr = ?
                """,
                (claim_by, now_str, row["addr"]),
            )
            row = conn.execute("SELECT * FROM functions WHERE addr = ?", (row["addr"],)).fetchone()

    if args.json:
        data = {k: row[k] for k in row.keys()}
        print(json.dumps(data, indent=2))
    else:
        claimed_str = f" [claimed by {row['claimed_by']}]" if row["status"] == "claimed" else ""
        print(
            f"0x{row['addr']:08X} {row['name']} "
            f"(size: {row['size']} B, file: {row['file']}){claimed_str}"
        )
    return 0


def cmd_claim(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    init_db(conn)
    row = resolve_func(conn, args.func)

    with conn:
        if row["status"] == "claimed":
            if row["claimed_by"] != args.by and not is_claim_expired(
                row["claimed_at"], args.timeout
            ):
                print(
                    f"Error: {row['name']} ya está reclamada por '{row['claimed_by']}' "
                    f"desde {row['claimed_at']}.",
                    file=sys.stderr,
                )
                return 1

        conn.execute(
            """
            UPDATE functions
            SET status = 'claimed', claimed_by = ?, claimed_at = ?
            WHERE addr = ?
            """,
            (args.by, now_utc_iso(), row["addr"]),
        )
    print(f"Reclamada {row['name']} (0x{row['addr']:08X}) por '{args.by}'.")
    return 0


def cmd_release(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    init_db(conn)
    row = resolve_func(conn, args.func)

    with conn:
        conn.execute(
            """
            UPDATE functions
            SET status = 'pending', claimed_by = NULL, claimed_at = NULL
            WHERE addr = ?
            """,
            (row["addr"],),
        )
    print(f"Liberada {row['name']} (0x{row['addr']:08X}) a estado pending.")
    return 0


def cmd_done(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    init_db(conn)
    row = resolve_func(conn, args.func)
    tsv = attempts_path(args)
    entry = record_attempt(
        conn,
        row,
        status="matched",
        tsv_path=tsv,
        notes=args.notes,
        note_slug=getattr(args, "note_slug", None),
    )
    print(
        f"Marcada como matched: {row['name']} (0x{row['addr']:08X}), "
        f"intento {entry['attempts']} registrado en {tsv.name}."
    )
    return 0


_SCRATCH_RE = re.compile(r"/\*\s*decomp\.me:\s*(\S+)\s*\*/")
_NM_FUNC_RE = re.compile(
    r"^#ifdef NON_MATCHING\b(?P<body>(?:(?!^#ifdef NON_MATCHING).)*?)^#else[^\n]*\n"
    r"[^\S\n]*INCLUDE_ASM\s*\(\s*\"[^\"]+\"\s*,\s*(?P<name>\w+)\s*\)",
    re.MULTILINE | re.DOTALL,
)


def nonmatching_blocks(src_dir: Path | None = None) -> dict[str, str | None]:
    """Funciones guardadas como `#ifdef NON_MATCHING` en src/ → URL de decomp.me (o None)."""
    found: dict[str, str | None] = {}
    for c_path in sorted((src_dir or SRC_DIR).rglob("*.c")):
        for m in _NM_FUNC_RE.finditer(c_path.read_text(encoding="utf-8")):
            sm = _SCRATCH_RE.search(m.group("body"))
            found[m.group("name")] = sm.group(1) if sm else None
    return found


def read_fuzzy_report(path: Path) -> dict[str, float]:
    """{función: fuzzy %} de un report.json de objdiff (las que faltan tienen 0 %)."""
    report = json.loads(path.read_text(encoding="utf-8"))
    return {
        f["name"]: float(f.get("fuzzy_match_percent", 0.0))
        for unit in report.get("units", [])
        for f in unit.get("functions", [])
    }


def cmd_fuzzy_sync(args: argparse.Namespace) -> int:
    if not args.report.is_file():
        print(f"No existe {args.report}: corre `make nonmatching`.", file=sys.stderr)
        return 1
    fuzzy = read_fuzzy_report(args.report)
    blocks = nonmatching_blocks()
    conn = get_db(args.db)
    init_db(conn)
    tsv = attempts_path(args)
    entries = read_attempts(tsv)
    updated = 0
    for name, scratch in blocks.items():
        row = conn.execute("SELECT addr, name FROM functions WHERE name = ?", (name,)).fetchone()
        if row is None or name not in fuzzy:
            continue
        prev = entries.get(row["addr"])
        if prev is None:
            prev = {
                "addr": row["addr"],
                "name": name,
                "status": "stuck",
                "best_score": None,
                "attempts": 0,
                "last_date": datetime.now(UTC).date().isoformat(),
                "branch": current_branch(),
                "note_slug": EMPTY,
            }
        if prev["status"] == "matched":
            continue
        prev["fuzzy_pct"] = fuzzy[name]
        prev["scratch"] = scratch or prev.get("scratch") or EMPTY
        entries[row["addr"]] = prev
        updated += 1
    write_attempts(tsv, entries)
    print(f"fuzzy-sync: {updated} funciones NON_MATCHING actualizadas en {tsv.name}.")
    return 0


def cmd_stuck(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    init_db(conn)
    row = resolve_func(conn, args.func)
    tsv = attempts_path(args)
    entry = record_attempt(
        conn,
        row,
        status="stuck",
        tsv_path=tsv,
        score=args.score,
        notes=args.notes,
        note_slug=getattr(args, "note_slug", None),
        fuzzy=getattr(args, "fuzzy", None),
        scratch=getattr(args, "scratch", None),
    )
    print(
        f"Marcada como stuck: {row['name']} (0x{row['addr']:08X}), "
        f"intento {entry['attempts']}, best_score {entry['best_score']}; "
        f"registrado en {tsv.name}."
    )
    return 0


def cmd_skip(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    init_db(conn)
    row = resolve_func(conn, args.func)

    with conn:
        conn.execute(
            """
            UPDATE functions
            SET status = 'skipped',
                claimed_by = NULL,
                claimed_at = NULL,
                notes = COALESCE(?, notes)
            WHERE addr = ?
            """,
            (args.notes, row["addr"]),
        )
    print(f"Marcada como skipped: {row['name']} (0x{row['addr']:08X}).")
    return 0


def cmd_stats(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    init_db(conn)

    rows = conn.execute(
        """
        SELECT status, COUNT(*) AS count, COALESCE(SUM(size), 0) AS bytes
        FROM functions
        GROUP BY status
        """
    ).fetchall()

    total_funcs = sum(r["count"] for r in rows)
    total_bytes = sum(r["bytes"] for r in rows)

    by_status = {r["status"]: {"count": r["count"], "bytes": r["bytes"]} for r in rows}

    if args.json:
        data = {
            "total_functions": total_funcs,
            "total_bytes": total_bytes,
            "by_status": by_status,
        }
        print(json.dumps(data, indent=2))
        return 0

    print("=== Estadísticas de funciones (build/functions.db) ===")
    print(f"Total funciones: {total_funcs:,} | Total bytes: {total_bytes:,} B\n")
    print(f"  {'Estado':<10} | {'Funciones':>9} | {'% Funcs':>8} | {'Bytes':>10} | {'% Bytes':>8}")
    print("  " + "-" * 54)

    for st in VALID_STATUSES:
        info = by_status.get(st, {"count": 0, "bytes": 0})
        cnt = info["count"]
        b = info["bytes"]
        pct_f = (cnt / total_funcs * 100) if total_funcs else 0.0
        pct_b = (b / total_bytes * 100) if total_bytes else 0.0
        print(f"  {st:<10} | {cnt:9d} | {pct_f:7.2f}% | {b:10,d} | {pct_b:7.2f}%")

    return 0


def sync_functions(conn: sqlite3.Connection, src_dir: Path = SRC_DIR) -> tuple[int, int]:
    """Reconcilia build/functions.db contra INCLUDE_ASM reales en src/."""
    init_db(conn)
    inc_re = re.compile(r'INCLUDE_ASM\s*\(\s*"([^"]+)"\s*,\s*([a-zA-Z0-9_]+)\s*\)')
    active_nonmatching_names: set[str] = set()
    if src_dir.is_dir():
        for c_file in src_dir.rglob("*.c"):
            for line in c_file.read_text(encoding="utf-8", errors="replace").splitlines():
                m = inc_re.search(line)
                if m:
                    active_nonmatching_names.add(m.group(2))

    rows = conn.execute(
        "SELECT addr, name, status FROM functions WHERE file LIKE 'src/%'"
    ).fetchall()

    to_matched: list[int] = []
    to_pending: list[int] = []
    for row in rows:
        in_asm = row["name"] in active_nonmatching_names
        if not in_asm and row["status"] != "matched":
            to_matched.append(row["addr"])
        elif in_asm and row["status"] == "matched":
            to_pending.append(row["addr"])

    with conn:
        for addr in to_matched:
            conn.execute(
                "UPDATE functions SET status = 'matched', claimed_by = NULL, claimed_at = NULL "
                "WHERE addr = ?",
                (addr,),
            )
        for addr in to_pending:
            conn.execute("UPDATE functions SET status = 'pending' WHERE addr = ?", (addr,))

    return len(to_matched), len(to_pending)


def cmd_sync(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    init_db(conn)
    if conn.execute("SELECT COUNT(*) FROM functions").fetchone()[0] == 0:
        # DB recién creada (p. ej. tras `make clean`): poblarla antes de reconciliar.
        count = import_functions(conn)
        print(f"DB vacía: importadas {count} funciones.")
    matched_cnt, pending_cnt = sync_functions(conn, src_dir=SRC_DIR)
    tsv = attempts_path(args)
    imported = import_attempts(conn, tsv)
    print(
        f"Sync completado: {matched_cnt} -> matched, {pending_cnt} -> pending, "
        f"{imported} líneas de {tsv.name} aplicadas."
    )
    return 0


def find_families(
    conn: sqlite3.Connection,
    min_size: int = 40,
    max_size: int = 800,
    limit: int = 20,
    min_count: int = 2,
    max_addr: str | None = None,
    asm_dir: Path = ASM_DIR,
) -> list[dict[str, Any]]:
    init_db(conn)
    query = (
        "SELECT addr, name, size FROM functions "
        "WHERE status = 'pending' AND file LIKE 'src/%' AND size >= ? AND size <= ?"
    )
    params: list[Any] = [min_size, max_size]
    if max_addr is not None:
        max_addr_val = int(max_addr, 0)
        query += " AND addr < ?"
        params.append(max_addr_val)
    query += " ORDER BY addr ASC"

    pending_rows = conn.execute(query, params).fetchall()
    if not pending_rows:
        return []

    nonmatchings_dir = asm_dir / "nonmatchings"
    search_root = nonmatchings_dir if nonmatchings_dir.is_dir() else asm_dir
    s_map: dict[str, Path] = {}
    if search_root.is_dir():
        for s_file in search_root.rglob("*.s"):
            s_map[s_file.stem] = s_file

    jal_re = re.compile(r"\bjal\s+(\S+)")
    groups: dict[tuple[int, tuple[str, ...]], list[str]] = {}
    for row in pending_rows:
        s_file = s_map.get(row["name"])
        if s_file is None:
            continue
        txt = s_file.read_text(encoding="utf-8", errors="replace")
        jals = tuple(jal_re.findall(txt))
        key = (int(row["size"]), jals)
        groups.setdefault(key, []).append(row["name"])

    results: list[dict[str, Any]] = []
    for (size, jals), members in groups.items():
        if len(members) < min_count:
            continue
        results.append(
            {
                "count": len(members),
                "size": size,
                "total_bytes": len(members) * size,
                "jals": list(jals),
                "example": members[0],
                "members": members,
            }
        )

    results.sort(key=lambda g: (-g["total_bytes"], -g["count"], g["size"], g["example"]))
    return results[:limit]


def cmd_families(args: argparse.Namespace) -> int:
    conn = get_db(args.db)
    families = find_families(
        conn,
        min_size=args.min_size,
        max_size=args.max_size,
        limit=args.limit,
        min_count=args.min_count,
        max_addr=args.max_addr,
        asm_dir=ASM_DIR,
    )
    if args.json:
        print(json.dumps(families, indent=2))
        return 0

    if not families:
        print("No se encontraron familias pendientes con los filtros dados.")
        return 0

    print(f"{'Cant':>4}  {'Tam':>5}  {'BytesTot':>8}  {'Ejemplo':<15}  Jals")
    print("-" * 72)
    for fam in families:
        jals_str = ", ".join(fam["jals"]) if fam["jals"] else "(leaf)"
        print(
            f"{fam['count']:4d}  {fam['size']:5d}  {fam['total_bytes']:8d}  "
            f"{fam['example']:<15}  {jals_str}"
        )
    return 0


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--db",
        type=Path,
        default=DEFAULT_DB_PATH,
        help="Ruta a la base de datos SQLite (defecto: build/functions.db)",
    )
    parser.add_argument(
        "--attempts",
        type=Path,
        default=None,
        help="Registro versionado de intentos (defecto: config/attempts.tsv)",
    )

    subparsers = parser.add_subparsers(dest="command", required=True)

    # init
    p_init = subparsers.add_parser("init", help="Crea la tabla functions si no existe")
    p_init.set_defaults(_handler=cmd_init)

    # import
    p_import = subparsers.add_parser("import", help="Importa o actualiza funciones desde ELF/asm")
    p_import.add_argument("--clean", action="store_true", help="Vacía la tabla antes de importar")
    p_import.set_defaults(_handler=cmd_import)

    # next
    p_next = subparsers.add_parser("next", help="Devuelve la siguiente función de menor tamaño")
    p_next.add_argument("--min-size", type=int, help="Tamaño mínimo en bytes")
    p_next.add_argument("--max-size", type=int, help="Tamaño máximo en bytes")
    p_next.add_argument("--file", type=str, help="Filtrar por archivo (substring)")
    p_next.add_argument(
        "--claim-by", type=str, help="Reclamar atómicamente para este usuario/agente"
    )
    p_next.add_argument(
        "--timeout",
        type=int,
        default=DEFAULT_TIMEOUT_MINUTES,
        help="Minutos de expiración para claims (defecto: 30)",
    )
    p_next.add_argument("--all-sizes", action="store_true", help="Incluir funciones < 8 bytes")
    p_next.add_argument(
        "--all-files", action="store_true", help="Buscar en todos los archivos (no solo src/)"
    )
    p_next.add_argument(
        "--order",
        choices=("size-asc", "size-desc"),
        default="size-asc",
        help="Orden de selección (defecto: size-asc)",
    )
    p_next.add_argument("--no-claim", action="store_true", help="Solo consultar sin reclamar")
    p_next.add_argument("--json", action="store_true", help="Salida en formato JSON")
    p_next.set_defaults(_handler=cmd_next)

    # claim
    p_claim = subparsers.add_parser("claim", help="Reclama una función por nombre o dirección")
    p_claim.add_argument("func", help="Nombre (func_XXXXXXXX) o dirección hex (0x00101538)")
    p_claim.add_argument("--by", required=True, help="Identificador del agente o usuario")
    p_claim.add_argument(
        "--timeout",
        type=int,
        default=DEFAULT_TIMEOUT_MINUTES,
        help="Minutos de expiración (defecto: 30)",
    )
    p_claim.set_defaults(_handler=cmd_claim)

    # release
    p_release = subparsers.add_parser("release", help="Libera el claim de una función")
    p_release.add_argument("func", help="Nombre o dirección hex")
    p_release.set_defaults(_handler=cmd_release)

    # done
    p_done = subparsers.add_parser("done", help="Marca una función como matched")
    p_done.add_argument("func", help="Nombre o dirección hex")
    p_done.add_argument("--notes", help="Notas adicionales")
    p_done.add_argument("--note-slug", help="Slug de la nota en docs/notes/ (para el TSV)")
    p_done.set_defaults(_handler=cmd_done)

    # stuck
    p_stuck = subparsers.add_parser(
        "stuck", help="Marca una función como stuck tras intentos fallidos"
    )
    p_stuck.add_argument("func", help="Nombre o dirección hex")
    p_stuck.add_argument("--score", type=int, help="Mejor score obtenido (p. ej. de diff)")
    p_stuck.add_argument("--notes", help="Descripción de lo probado")
    p_stuck.add_argument("--note-slug", help="Slug de la nota en docs/notes/ (para el TSV)")
    p_stuck.add_argument("--fuzzy", type=float, help="Fuzzy match %% de objdiff (mayor = mejor)")
    p_stuck.add_argument("--scratch", help="URL del scratch de decomp.me")
    p_stuck.set_defaults(_handler=cmd_stuck)

    # fuzzy-sync
    p_fuzzy = subparsers.add_parser(
        "fuzzy-sync",
        help="Copia el fuzzy %% de build/report-nonmatching.json (make nonmatching) al TSV",
    )
    p_fuzzy.add_argument(
        "report",
        nargs="?",
        type=Path,
        default=ROOT / "build" / "report-nonmatching.json",
    )
    p_fuzzy.set_defaults(_handler=cmd_fuzzy_sync)

    # skip
    p_skip = subparsers.add_parser("skip", help="Marca una función como skipped")
    p_skip.add_argument("func", help="Nombre o dirección hex")
    p_skip.add_argument("--notes", help="Razón de omisión")
    p_skip.set_defaults(_handler=cmd_skip)

    # stats
    p_stats = subparsers.add_parser("stats", help="Muestra estadísticas de funciones")
    p_stats.add_argument("--json", action="store_true", help="Salida en formato JSON")
    p_stats.set_defaults(_handler=cmd_stats)

    # sync
    p_sync = subparsers.add_parser(
        "sync", help="Reconcilia build/functions.db contra INCLUDE_ASM y config/attempts.tsv"
    )
    p_sync.set_defaults(_handler=cmd_sync)

    # families
    p_fam = subparsers.add_parser(
        "families", help="Agrupa funciones pendientes por (tamaño, jals) ordenadas por bytes"
    )
    p_fam.add_argument("--min-size", type=int, default=40, help="Tamaño mínimo (defecto: 40)")
    p_fam.add_argument("--max-size", type=int, default=800, help="Tamaño máximo (defecto: 800)")
    p_fam.add_argument("--limit", type=int, default=20, help="Máximo de grupos (defecto: 20)")
    p_fam.add_argument("--min-count", type=int, default=2, help="Mínimo de funciones (defecto: 2)")
    p_fam.add_argument(
        "--max-addr", type=str, help="Dirección límite superior en hex (p. ej. 0x2b0000)"
    )
    p_fam.add_argument("--json", action="store_true", help="Salida en formato JSON")
    p_fam.set_defaults(_handler=cmd_families)

    return parser


def main(argv: list[str] | None = None) -> int:
    parser = build_parser()
    args = parser.parse_args(argv)
    return args._handler(args)


if __name__ == "__main__":
    raise SystemExit(main())
