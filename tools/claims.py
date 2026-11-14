#!/usr/bin/env python3
"""Reclamos compartidos entre agentes: quién trabaja en qué, para no pisarse.

Usa PostgreSQL compartido si TWINSANITY_DB_URL está definida (y no se pasa --db),
o SQLite local (`/git-auxiliares/claims.db` en contenedor, `../git-auxiliares/claims.db` en host).

Un reclamo es un objetivo y un dueño (por defecto, la rama git actual):
  func_XXXXXXXX        una función
  0xLO-0xHI            un rango de direcciones (la función se considera dentro si LO <= addr < HI)
  family:NOMBRE        una familia de patrones (dtor, ctor2, vthunk, ...)

Uso:
  tools/claims.py add <objetivo> [--note TEXTO] [--hours 6]   # falla si choca con otro dueño
  tools/claims.py list [--all]
  tools/claims.py check <objetivo>                            # código 1 si choca con otro dueño
  tools/claims.py release <objetivo> | --mine
  tools/claims.py sweep                                       # borra los caducados
  tools/claims.py migrate-sqlite <ruta.db>                    # importa reclamos desde SQLite
"""

from __future__ import annotations

import argparse
import json
import os
import re
import sqlite3
import subprocess
import sys
from dataclasses import dataclass
from datetime import UTC, datetime, timedelta
from pathlib import Path
from typing import Any

try:
    from tools.db import DBConnection
    from tools.db import connect as db_connect
except ModuleNotFoundError:
    from db import DBConnection  # type: ignore[no-redef]
    from db import connect as db_connect  # type: ignore[no-redef]

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_HOURS = 6.0
SCHEMA_VERSION = 1
FUNC = re.compile(r"^func_([0-9A-Fa-f]{8})$")
RANGE = re.compile(r"^(0x[0-9A-Fa-f]+)-(0x[0-9A-Fa-f]+)$")
FAMILY = re.compile(r"^family:([\w-]+)$")


@dataclass(frozen=True)
class Target:
    kind: str  # func | range | family
    text: str
    lo: int = 0
    hi: int = 0  # [lo, hi)

    def overlaps(self, other: Target) -> bool:
        if self.kind == "family" or other.kind == "family":
            return self.kind == other.kind and self.text == other.text
        return self.lo < other.hi and other.lo < self.hi


def parse_target(text: str) -> Target:
    if m := FUNC.match(text):
        addr = int(m.group(1), 16)
        return Target("func", f"func_{m.group(1).upper()}", addr, addr + 1)
    if m := RANGE.match(text):
        lo, hi = int(m.group(1), 16), int(m.group(2), 16)
        if lo >= hi:
            raise ValueError(f"rango vacío: {text}")
        return Target("range", f"{lo:#x}-{hi:#x}", lo, hi)
    if m := FAMILY.match(text):
        return Target("family", f"family:{m.group(1)}")
    raise ValueError(f"objetivo no válido: {text} (func_XXXXXXXX, 0xLO-0xHI o family:NOMBRE)")


def default_db_path() -> Path:
    env = os.environ.get("CLAIMS_DB")
    if env:
        return Path(env)
    shared = Path("/git-auxiliares")
    if shared.is_dir():
        return shared / "claims.db"
    return ROOT.parent / "git-auxiliares" / "claims.db"


def current_owner() -> str:
    res = subprocess.run(
        ["git", "branch", "--show-current"], capture_output=True, text=True, cwd=ROOT
    )
    return res.stdout.strip() or os.environ.get("USER", "desconocido")


def ensure_schema(conn: DBConnection) -> None:
    int_type = "BIGINT" if conn.backend == "postgres" else "INTEGER"
    with conn.transaction():
        conn.execute(
            f"""
            CREATE TABLE IF NOT EXISTS claims (
                target TEXT NOT NULL,
                kind TEXT NOT NULL,
                lo {int_type} NOT NULL,
                hi {int_type} NOT NULL,
                owner TEXT NOT NULL,
                note TEXT,
                claimed_at TEXT NOT NULL,
                expires_at TEXT NOT NULL,
                PRIMARY KEY (target, owner)
            )
            """
        )
        conn.execute(
            """
            CREATE TABLE IF NOT EXISTS schema_version (
                version INTEGER PRIMARY KEY,
                applied_at TEXT NOT NULL
            )
            """
        )
        conn.execute(
            """
            INSERT INTO schema_version (version, applied_at)
            VALUES (?, ?)
            ON CONFLICT (version) DO NOTHING
            """,
            (SCHEMA_VERSION, iso(now())),
        )


def connect(path: Path | None = None, db_url: str | None = None) -> DBConnection:
    if path is None and db_url is None and not os.environ.get("TWINSANITY_DB_URL", "").strip():
        path = default_db_path()
    conn = db_connect(db_path=path, db_url=db_url)
    ensure_schema(conn)
    return conn


def now() -> datetime:
    return datetime.now(UTC)


def iso(moment: datetime) -> str:
    return moment.strftime("%Y-%m-%dT%H:%M:%SZ")


def sweep(conn: DBConnection) -> int:
    with conn.transaction():
        cur = conn.execute("DELETE FROM claims WHERE expires_at < ?", (iso(now()),))
        return cur.rowcount


def conflicts(conn: DBConnection, target: Target, owner: str) -> list[dict[str, Any]]:
    found = []
    rows = conn.fetchall(
        "SELECT * FROM claims WHERE owner != ? AND expires_at >= ?", (owner, iso(now()))
    )
    for row in rows:
        other = Target(row["kind"], row["target"], int(row["lo"]), int(row["hi"]))
        if target.overlaps(other):
            found.append(row)
    return found


def describe(row: dict[str, Any]) -> str:
    note = f" - {row['note']}" if row["note"] else ""
    return f"{row['target']} <- {row['owner']} (hasta {row['expires_at']}){note}"


def _upsert_claim(
    conn: DBConnection, target: Target, owner: str, note: str, claimed: str, expires: str
) -> None:
    conn.execute(
        """
        INSERT INTO claims (target, kind, lo, hi, owner, note, claimed_at, expires_at)
        VALUES (?, ?, ?, ?, ?, ?, ?, ?)
        ON CONFLICT (target, owner) DO UPDATE SET
            kind = EXCLUDED.kind,
            lo = EXCLUDED.lo,
            hi = EXCLUDED.hi,
            note = EXCLUDED.note,
            claimed_at = EXCLUDED.claimed_at,
            expires_at = EXCLUDED.expires_at
        """,
        (target.text, target.kind, target.lo, target.hi, owner, note, claimed, expires),
    )


def claim_next_atomic(
    conn: DBConnection,
    candidates: list[str],
    owner: str,
    hours: float = DEFAULT_HOURS,
    note: str = "",
) -> str | None:
    """Reclama atómicamente el primer objetivo libre de `candidates`."""
    parsed = [parse_target(c) for c in candidates]
    moment = now()
    claimed_s = iso(moment)
    expires_s = iso(moment + timedelta(hours=hours))

    with conn.exclusive_transaction():
        conn.execute("DELETE FROM claims WHERE expires_at < ?", (claimed_s,))
        active = conn.fetchall(
            "SELECT target, kind, lo, hi, owner FROM claims WHERE owner != ? AND expires_at >= ?",
            (owner, claimed_s),
        )
        active_targets = [
            Target(r["kind"], r["target"], int(r["lo"]), int(r["hi"])) for r in active
        ]
        for cand in parsed:
            if any(cand.overlaps(other) for other in active_targets):
                continue
            _upsert_claim(conn, cand, owner, note, claimed_s, expires_s)
            return cand.text
    return None


def migrate_sqlite(conn: DBConnection, sqlite_path: Path) -> int:
    if not sqlite_path.is_file():
        raise FileNotFoundError(f"No existe {sqlite_path}")
    src = sqlite3.connect(sqlite_path)
    src.row_factory = sqlite3.Row
    rows = src.execute("SELECT * FROM claims WHERE expires_at >= ?", (iso(now()),)).fetchall()
    src.close()
    count = 0
    with conn.transaction():
        for r in rows:
            t = Target(r["kind"], r["target"], int(r["lo"]), int(r["hi"]))
            _upsert_claim(
                conn,
                t,
                r["owner"],
                r["note"] or "",
                r["claimed_at"],
                r["expires_at"],
            )
            count += 1
    return count


def cmd_add(args: argparse.Namespace) -> int:
    target = parse_target(args.target)
    conn = connect(args.db)
    try:
        sweep(conn)
        clash = conflicts(conn, target, args.owner)
        if clash:
            print("CHOQUE con reclamos de otros agentes:")
            for row in clash:
                print("  " + describe(row))
            return 1
        moment = now()
        expires = moment + timedelta(hours=args.hours)
        with conn.transaction():
            _upsert_claim(conn, target, args.owner, args.note, iso(moment), iso(expires))
        print(f"reclamado {target.text} para {args.owner} hasta {iso(expires)}")
        return 0
    finally:
        conn.close()


def cmd_check(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    try:
        clash = conflicts(conn, parse_target(args.target), args.owner)
        for row in clash:
            print("ocupado: " + describe(row))
        if not clash:
            print("libre")
        return 1 if clash else 0
    finally:
        conn.close()


def cmd_list(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    try:
        sweep(conn)
        rows = conn.fetchall("SELECT * FROM claims ORDER BY owner, kind, lo")
        if getattr(args, "json", False):
            print(
                json.dumps(
                    [dict(r) | {"mine": r["owner"] == args.owner} for r in rows],
                    indent=2,
                    ensure_ascii=False,
                )
            )
            return 0
        if not rows:
            print("sin reclamos activos")
        for row in rows:
            if args.all or row["owner"] != args.owner:
                print(describe(row))
            else:
                print(describe(row) + "   [tuyo]")
        return 0
    finally:
        conn.close()


def cmd_release(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    try:
        with conn.transaction():
            if args.mine:
                cur = conn.execute("DELETE FROM claims WHERE owner = ?", (args.owner,))
            else:
                if not args.target:
                    print("indica un objetivo o --mine", file=sys.stderr)
                    return 2
                text = parse_target(args.target).text
                cur = conn.execute(
                    "DELETE FROM claims WHERE target = ? AND owner = ?", (text, args.owner)
                )
            count = cur.rowcount
        print(f"liberados {count}")
        return 0
    finally:
        conn.close()


def cmd_sweep(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    try:
        print(f"caducados borrados: {sweep(conn)}")
        return 0
    finally:
        conn.close()


def cmd_migrate_sqlite(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    try:
        count = migrate_sqlite(conn, args.sqlite_path)
        print(f"migrados {count} reclamos activos desde {args.sqlite_path} ({conn.backend})")
        return 0
    finally:
        conn.close()


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("--db", type=Path, default=None)
    parser.add_argument("--owner", default=current_owner(), help="por defecto, la rama git actual")
    sub = parser.add_subparsers(dest="cmd", required=True)
    add = sub.add_parser("add")
    add.add_argument("target")
    add.add_argument("--note", default="")
    add.add_argument("--hours", type=float, default=DEFAULT_HOURS)
    add.set_defaults(func=cmd_add)
    check = sub.add_parser("check")
    check.add_argument("target")
    check.set_defaults(func=cmd_check)
    lst = sub.add_parser("list")
    lst.add_argument("--all", action="store_true")
    lst.add_argument("--json", action="store_true")
    lst.set_defaults(func=cmd_list)
    rel = sub.add_parser("release")
    rel.add_argument("target", nargs="?")
    rel.add_argument("--mine", action="store_true")
    rel.set_defaults(func=cmd_release)
    swp = sub.add_parser("sweep")
    swp.set_defaults(func=cmd_sweep)
    mig = sub.add_parser("migrate-sqlite")
    mig.add_argument("sqlite_path", type=Path)
    mig.set_defaults(func=cmd_migrate_sqlite)
    return parser


def main(argv: list[str] | None = None) -> int:
    args = build_parser().parse_args(argv)
    try:
        return args.func(args)
    except (ValueError, FileNotFoundError, RuntimeError) as exc:
        print(exc, file=sys.stderr)
        return 2


if __name__ == "__main__":
    sys.exit(main())
