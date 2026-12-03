#!/usr/bin/env python3
"""Cola masiva de decomp-permuter: los agentes encolan de día, un worker vacía la cola de noche.

La cola vive en la base compartida de reclamos (`/git-auxiliares/claims.db`, o Postgres si
`TWINSANITY_DB_URL` está definida), tabla `permute_jobs`: la ven todos los clones. Cada trabajo
guarda el borrador C (texto, no ruta) y el mejor resultado, así cualquier clone puede revisarlo.

Encolar:
    tools/permute_queue.py add func_X borrador.c [--note TXT] [--force]
    tools/permute_queue.py add-dir DIR            # cada DIR/func_XXXXXXXX.c es un borrador
    tools/permute_queue.py add-stuck [--max-score N] [--drafts-dir DIR]
                                                  # stuck de config/attempts.tsv (sin borrador: m2c)
Trabajar (dentro del contenedor; ver docs/AGENT_LOOP.md para lanzarlo de noche):
    tools/permute_queue.py work [--jobs 7] [--timeout 2700] [--until 08:00]
Revisar:
    tools/permute_queue.py status [--limit N]
    tools/permute_queue.py show func_X [--out archivo.c]
    tools/permute_queue.py export DIR [--max-score 0]   # escribe DIR/<func>.c para fn_try.py
    tools/permute_queue.py requeue (func_X ... | --improved)   # reencola desde su mejor resultado
    tools/permute_queue.py remove (func_X ... | --finished)

El permuter nunca toca src/ ni hace commits: solo propone. Un score 0 es una pista; la verdad
sigue siendo `tools/fn_try.py try` + `make verify`.
"""

from __future__ import annotations

import argparse
import os
import re
import signal
import socket
import sqlite3
import subprocess
import sys
import threading
import time
from collections.abc import Callable
from dataclasses import dataclass
from datetime import UTC, datetime, timedelta
from pathlib import Path
from typing import Any

try:
    from tools import claims
    from tools.db import DBConnection
except ModuleNotFoundError:
    import claims  # type: ignore[no-redef]
    from db import DBConnection  # type: ignore[no-redef]

ROOT = Path(__file__).resolve().parent.parent
WORK_DIR = ROOT / "build" / "permuter"
FN_DB = ROOT / "build" / "functions.db"
ATTEMPTS_TSV = ROOT / "config" / "attempts.tsv"
PERMUTER = ROOT / "tools" / "decomp-permuter" / "permuter.py"
FUNC_RE = re.compile(r"^func_[0-9A-Fa-f]{8}$")
BASE_SCORE_RE = re.compile(r"base score = (\d+)")
OUTPUT_RE = re.compile(r"^output-(\d+)-\d+$")
DEFAULT_TIMEOUT = 45 * 60
HEARTBEAT_EVERY = 60
STALE_AFTER = timedelta(minutes=10)
STATUSES = ("queued", "running", "matched", "done", "failed")


def default_jobs() -> int:
    """Núcleos físicos menos uno (nproc cuenta hilos SMT: 16 hilos -> 8 núcleos -> 7)."""
    logical = os.cpu_count() or 2
    return max(1, logical // 2 - 1)


# --------------------------------------------------------------------------- base de datos


def ensure_schema(conn: DBConnection) -> None:
    int_type = "BIGINT" if conn.backend == "postgres" else "INTEGER"
    with conn.transaction():
        conn.execute(
            f"""
            CREATE TABLE IF NOT EXISTS permute_jobs (
                func TEXT PRIMARY KEY,
                size {int_type} NOT NULL DEFAULT 0,
                priority REAL NOT NULL DEFAULT 0,
                status TEXT NOT NULL,
                draft TEXT,
                note TEXT,
                enqueued_by TEXT,
                enqueued_at TEXT NOT NULL,
                worker TEXT,
                started_at TEXT,
                heartbeat TEXT,
                finished_at TEXT,
                runs {int_type} NOT NULL DEFAULT 0,
                base_score {int_type},
                best_score {int_type},
                best_source TEXT,
                error TEXT
            )
            """
        )
        conn.execute(
            """
            CREATE TABLE IF NOT EXISTS permute_workers (
                name TEXT PRIMARY KEY,
                jobs INTEGER NOT NULL,
                started_at TEXT NOT NULL,
                heartbeat TEXT NOT NULL
            )
            """
        )


def connect(db: Path | None = None) -> DBConnection:
    conn = claims.connect(path=db)
    ensure_schema(conn)
    return conn


def now_s() -> str:
    return claims.iso(claims.now())


def parse_iso(text: str | None) -> datetime | None:
    if not text:
        return None
    return datetime.strptime(text, "%Y-%m-%dT%H:%M:%SZ").replace(tzinfo=UTC)


def priority_for(size: int, score: int | None) -> float:
    """Bytes × cercanía: 600 B a score 20 va antes que 100 B a score 200."""
    closeness = 1.0 if score is None else 100.0 / (100.0 + max(score, 0))
    return round(size * closeness, 3)


def lookup_size(func: str) -> int:
    """Tamaño en bytes desde build/functions.db o, si falta, contando palabras del asm."""
    if FN_DB.is_file():
        con = sqlite3.connect(FN_DB)
        try:
            row = con.execute("SELECT size FROM functions WHERE name = ?", (func,)).fetchone()
        finally:
            con.close()
        if row:
            return int(row[0])
    for path in (ROOT / "asm" / "nonmatchings").glob(f"**/{func}.s"):
        return 4 * sum(1 for line in path.read_text().splitlines() if "/* " in line)
    return 0


def enqueue(
    conn: DBConnection,
    func: str,
    draft: str | None,
    *,
    note: str = "",
    score_hint: int | None = None,
    force: bool = False,
    size: int | None = None,
) -> str:
    """Encola o actualiza un trabajo. Devuelve 'added', 'updated' o 'skipped'."""
    if not FUNC_RE.match(func):
        raise ValueError(f"nombre de función inválido: {func}")
    func = "func_" + func[5:].upper()
    size = lookup_size(func) if size is None else size
    prio = priority_for(size, score_hint)
    owner = claims.current_owner()
    with conn.transaction():
        row = conn.fetchone("SELECT status FROM permute_jobs WHERE func = ?", (func,))
        if row is None:
            conn.execute(
                """
                INSERT INTO permute_jobs (func, size, priority, status, draft, note,
                                          enqueued_by, enqueued_at)
                VALUES (?, ?, ?, 'queued', ?, ?, ?, ?)
                """,
                (func, size, prio, draft, note, owner, now_s()),
            )
            return "added"
        if row["status"] == "running" or not force and row["status"] != "failed":
            return "skipped"
        conn.execute(
            """
            UPDATE permute_jobs SET status = 'queued', draft = ?, note = ?, size = ?,
                   priority = ?, enqueued_by = ?, enqueued_at = ?, error = NULL,
                   best_score = NULL, best_source = NULL, base_score = NULL
            WHERE func = ?
            """,
            (draft, note, size, prio, owner, now_s(), func),
        )
        return "updated"


def claim_job(conn: DBConnection, worker: str) -> dict[str, Any] | None:
    stamp = now_s()
    with conn.exclusive_transaction():
        row = conn.fetchone(
            "SELECT * FROM permute_jobs WHERE status = 'queued' "
            "ORDER BY priority DESC, enqueued_at ASC LIMIT 1"
        )
        if row is None:
            return None
        conn.execute(
            "UPDATE permute_jobs SET status = 'running', worker = ?, started_at = ?, "
            "heartbeat = ?, runs = runs + 1 WHERE func = ?",
            (worker, stamp, stamp, row["func"]),
        )
    return row


def heartbeat(conn: DBConnection, func: str) -> None:
    with conn.transaction():
        conn.execute("UPDATE permute_jobs SET heartbeat = ? WHERE func = ?", (now_s(), func))


def finish_job(conn: DBConnection, func: str, result: JobResult) -> None:
    """Guarda el resultado. Un trabajo interrumpido vuelve a 'queued' con su mejor fuente."""
    if result.interrupted:
        status = "queued"
    elif result.error and result.best_score is None:
        status = "failed"
    elif result.best_score == 0:
        status = "matched"
    else:
        status = "done"
    with conn.transaction():
        row = conn.fetchone(
            "SELECT base_score, best_score, best_source FROM permute_jobs WHERE func = ?", (func,)
        )
        old = row or {"base_score": None, "best_score": None, "best_source": None}
        best_score, best_source = old["best_score"], old["best_source"]
        if result.best_score is not None and (best_score is None or result.best_score < best_score):
            best_score, best_source = result.best_score, result.best_source
        base = old["base_score"] if old["base_score"] is not None else result.base_score
        conn.execute(
            """
            UPDATE permute_jobs SET status = ?, finished_at = ?, heartbeat = NULL,
                   worker = CASE WHEN ? = 'queued' THEN NULL ELSE worker END,
                   base_score = ?, best_score = ?, best_source = ?, error = ?
            WHERE func = ?
            """,
            (
                status,
                None if result.interrupted else now_s(),
                status,
                base,
                best_score,
                best_source,
                result.error,
                func,
            ),
        )


def recover_stale(conn: DBConnection, worker: str) -> int:
    """Devuelve a la cola los trabajos de este worker (reinicio) o sin latido reciente."""
    limit = claims.iso(claims.now() - STALE_AFTER)
    with conn.transaction():
        cur = conn.execute(
            "UPDATE permute_jobs SET status = 'queued', worker = NULL, heartbeat = NULL "
            "WHERE status = 'running' AND (worker = ? OR heartbeat IS NULL OR heartbeat < ?)",
            (worker, limit),
        )
        return cur.rowcount or 0


def register_worker(conn: DBConnection, name: str, jobs: int, allow_concurrent: bool) -> None:
    limit = claims.iso(claims.now() - STALE_AFTER)
    busy = ""
    with conn.exclusive_transaction():
        conn.execute("DELETE FROM permute_workers WHERE heartbeat < ?", (limit,))
        others = conn.fetchall("SELECT * FROM permute_workers WHERE name != ?", (name,))
        if others and not allow_concurrent:
            busy = ", ".join(f"{o['name']} ({o['jobs']} jobs)" for o in others)
        else:
            stamp = now_s()
            conn.execute(
                """
                INSERT INTO permute_workers (name, jobs, started_at, heartbeat)
                VALUES (?, ?, ?, ?)
                ON CONFLICT (name) DO UPDATE SET jobs = EXCLUDED.jobs,
                    started_at = EXCLUDED.started_at, heartbeat = EXCLUDED.heartbeat
                """,
                (name, jobs, stamp, stamp),
            )
    if busy:  # fuera de la transacción: SystemExit no la revertiría
        raise SystemExit(
            f"ya hay un worker activo: {busy}. Comparten los mismos núcleos; "
            "usa --allow-concurrent solo si sabes que hay CPU de sobra."
        )


def unregister_worker(conn: DBConnection, name: str) -> None:
    with conn.transaction():
        conn.execute("DELETE FROM permute_workers WHERE name = ?", (name,))


# --------------------------------------------------------------------------- ejecución


@dataclass
class JobResult:
    base_score: int | None = None
    best_score: int | None = None
    best_source: str | None = None
    error: str | None = None
    interrupted: bool = False


def best_output(job_dir: Path) -> tuple[int | None, str | None]:
    best: tuple[int, Path] | None = None
    for child in job_dir.iterdir() if job_dir.is_dir() else []:
        m = OUTPUT_RE.match(child.name)
        if m and (child / "source.c").is_file():
            score = int(m.group(1))
            if best is None or score < best[0]:
                best = (score, child)
    if best is None:
        return None, None
    return best[0], (best[1] / "source.c").read_text(encoding="utf-8")


class Runner:
    """Corre decomp-permuter para un trabajo. Mantiene los procesos para poder cortarlos."""

    def __init__(self) -> None:
        self.stop = threading.Event()
        self._procs: dict[str, subprocess.Popen[str]] = {}
        self._lock = threading.Lock()

    def terminate_all(self) -> None:
        self.stop.set()
        with self._lock:
            procs = list(self._procs.values())
        for proc in procs:
            try:
                os.killpg(proc.pid, signal.SIGTERM)
            except (ProcessLookupError, PermissionError):
                pass

    def run(self, job: dict[str, Any], timeout: int, on_tick: Callable[[], None]) -> JobResult:
        from permute_fn import prepare_permuter_dir  # importa m2c_fn: solo dentro del contenedor

        func = job["func"]
        job_dir = WORK_DIR / func
        # Reanuda desde el mejor resultado guardado; si no hay, desde el borrador encolado.
        start_src = job.get("best_source") or job.get("draft")
        if job_dir.exists():
            for child in job_dir.iterdir():
                if OUTPUT_RE.match(child.name):
                    subprocess.run(["rm", "-rf", str(child)], check=False)
        src_file: Path | None = None
        if start_src:
            WORK_DIR.mkdir(parents=True, exist_ok=True)
            src_file = WORK_DIR / f"{func}.start.c"
            src_file.write_text(start_src, encoding="utf-8")
        else:
            (job_dir / "base.c").unlink(missing_ok=True)  # que permute_fn genere con m2c
        try:
            prepare_permuter_dir(func, out_dir=job_dir, src_file=src_file)
        except Exception as exc:  # asm inexistente, ensamblado fallido...
            return JobResult(error=f"preparación: {exc}")

        cmd = [
            sys.executable,
            str(PERMUTER),
            "-j",
            "1",
            "--stop-on-zero",
            "--better-only",
            str(job_dir),
        ]
        log_path = job_dir / "permuter.log"
        with log_path.open("w", encoding="utf-8") as log:
            proc = subprocess.Popen(
                cmd, stdout=log, stderr=subprocess.STDOUT, text=True, start_new_session=True
            )
            with self._lock:
                self._procs[func] = proc
            deadline = time.monotonic() + timeout
            last_tick = time.monotonic()
            timed_out = False
            try:
                while proc.poll() is None:
                    if self.stop.is_set():
                        break
                    if time.monotonic() >= deadline:
                        timed_out = True
                        os.killpg(proc.pid, signal.SIGTERM)
                        break
                    if time.monotonic() - last_tick >= HEARTBEAT_EVERY:
                        on_tick()
                        last_tick = time.monotonic()
                    time.sleep(2)
                try:
                    proc.wait(timeout=30)
                except subprocess.TimeoutExpired:
                    os.killpg(proc.pid, signal.SIGKILL)
                    proc.wait()
            finally:
                with self._lock:
                    self._procs.pop(func, None)

        text = log_path.read_text(encoding="utf-8", errors="replace")
        m = BASE_SCORE_RE.search(text)
        base = int(m.group(1)) if m else None
        best_score, best_source = best_output(job_dir)
        if best_score is None and base is not None:
            best_score = base
            best_source = start_src
        result = JobResult(base_score=base, best_score=best_score, best_source=best_source)
        result.interrupted = self.stop.is_set() and not timed_out and best_score != 0
        if base is None and not result.interrupted:
            result.error = "\n".join(text.strip().splitlines()[-15:]) or f"rc={proc.returncode}"
        return result


def worker_name() -> str:
    return f"{socket.gethostname()}:{ROOT.name}"


def parse_until(text: str | None, moment: datetime | None = None) -> float | None:
    """'08:00' -> segundos monotónicos hasta la próxima vez que el reloj local marque esa hora."""
    if not text:
        return None
    hh, mm = (int(x) for x in text.split(":"))
    local = (moment or datetime.now()).astimezone()
    target = local.replace(hour=hh, minute=mm, second=0, microsecond=0)
    if target <= local:
        target += timedelta(days=1)
    return time.monotonic() + (target - local).total_seconds()


def work(
    db: Path | None,
    jobs: int,
    timeout: int,
    until: str | None = None,
    allow_concurrent: bool = False,
    runner: Runner | None = None,
    log: Callable[[str], None] = print,
) -> int:
    name = worker_name()
    runner = runner or Runner()
    deadline = parse_until(until)
    main_conn = connect(db)
    register_worker(main_conn, name, jobs, allow_concurrent)
    recovered = recover_stale(main_conn, name)
    if recovered:
        log(f"recuperados {recovered} trabajos interrumpidos -> queued")
    counts = {"matched": 0, "done": 0, "failed": 0}
    counts_lock = threading.Lock()

    def on_signal(signum: int, _frame: Any) -> None:
        log(f"señal {signum}: deteniendo; los trabajos en curso guardan su mejor resultado")
        runner.terminate_all()

    if threading.current_thread() is threading.main_thread():
        signal.signal(signal.SIGTERM, on_signal)
        signal.signal(signal.SIGINT, on_signal)

    def slot() -> None:
        conn = connect(db)
        try:
            while not runner.stop.is_set():
                if deadline is not None and time.monotonic() >= deadline:
                    return
                job = claim_job(conn, name)
                if job is None:
                    return
                budget = timeout
                if deadline is not None:
                    budget = max(60, min(timeout, int(deadline - time.monotonic())))
                log(f"[{job['func']}] inicio ({job['size']} B, prioridad {job['priority']})")
                func = job["func"]
                try:
                    result = runner.run(job, budget, lambda f=func: heartbeat(conn, f))
                except Exception as exc:
                    result = JobResult(error=f"worker: {exc}")
                finish_job(conn, job["func"], result)
                state = (
                    "interrumpido"
                    if result.interrupted
                    else f"score {result.base_score} -> {result.best_score}"
                    if result.error is None
                    else "falló"
                )
                log(f"[{job['func']}] {state}")
                if not result.interrupted:
                    key = (
                        "failed"
                        if result.error and result.best_score is None
                        else "matched"
                        if result.best_score == 0
                        else "done"
                    )
                    with counts_lock:
                        counts[key] += 1
        finally:
            conn.close()

    threads = [threading.Thread(target=slot, name=f"slot-{i}", daemon=True) for i in range(jobs)]
    for t in threads:
        t.start()
    try:
        while any(t.is_alive() for t in threads):
            with main_conn.transaction():
                main_conn.execute(
                    "UPDATE permute_workers SET heartbeat = ? WHERE name = ?", (now_s(), name)
                )
            for t in threads:
                t.join(timeout=5)
    finally:
        unregister_worker(main_conn, name)
        main_conn.close()
    reason = "detenido" if runner.stop.is_set() else "cola vacía o --until"
    log(
        f"worker terminado ({reason}): {counts['matched']} en 0, {counts['done']} terminados, "
        f"{counts['failed']} fallidos"
    )
    return 0


# --------------------------------------------------------------------------- comandos


def read_stuck(path: Path, max_score: int | None) -> list[tuple[str, int | None]]:
    if not path.is_file():
        return []
    lines = path.read_text(encoding="utf-8").splitlines()
    if not lines:
        return []
    header = lines[0].split("\t")
    out = []
    for line in lines[1:]:
        if not line.strip():
            continue
        row = dict(zip(header, line.split("\t"), strict=False))
        if row.get("status") != "stuck":
            continue
        score = int(row["best_score"]) if row.get("best_score", "").strip() else None
        if max_score is not None and (score is None or score > max_score):
            continue
        out.append((row["name"], score))
    return out


def cmd_add(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    draft = args.draft.read_text(encoding="utf-8") if args.draft else None
    state = enqueue(conn, args.func, draft, note=args.note or "", force=args.force)
    print(f"{args.func}: {state}")
    return 0


def cmd_add_dir(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    totals: dict[str, int] = {}
    for path in sorted(args.dir.glob("func_*.c")):
        if not FUNC_RE.match(path.stem):
            continue
        state = enqueue(
            conn,
            path.stem,
            path.read_text(encoding="utf-8"),
            note=args.note or "",
            force=args.force,
        )
        totals[state] = totals.get(state, 0) + 1
    print(", ".join(f"{k}: {v}" for k, v in sorted(totals.items())) or "sin borradores")
    return 0


def cmd_add_stuck(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    totals: dict[str, int] = {}
    for func, score in read_stuck(args.attempts, args.max_score):
        draft = None
        if args.drafts_dir and (args.drafts_dir / f"{func}.c").is_file():
            draft = (args.drafts_dir / f"{func}.c").read_text(encoding="utf-8")
        state = enqueue(
            conn, func, draft, note="stuck en attempts.tsv", score_hint=score, force=args.force
        )
        totals[state] = totals.get(state, 0) + 1
    print(", ".join(f"{k}: {v}" for k, v in sorted(totals.items())) or "sin stuck que encolar")
    return 0


def cmd_work(args: argparse.Namespace) -> int:
    return work(args.db, args.jobs, args.timeout, args.until, args.allow_concurrent)


def cmd_status(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    rows = conn.fetchall(
        "SELECT status, COUNT(*) AS n, SUM(size) AS b FROM permute_jobs GROUP BY status"
    )
    by = {r["status"]: r for r in rows}
    print("Cola de permuter:")
    for st in STATUSES:
        r = by.get(st)
        print(
            f"  {st:<8} {int(r['n']) if r else 0:5d} trabajos  {int(r['b'] or 0) if r else 0:9,d} B"
        )
    for w in conn.fetchall("SELECT * FROM permute_workers"):
        print(f"  worker activo: {w['name']} ({w['jobs']} jobs, latido {w['heartbeat']})")

    def show(title: str, sql: str) -> None:
        items = conn.fetchall(sql + " LIMIT ?", (args.limit,))
        if not items:
            return
        print(f"\n{title}:")
        for r in items:
            base = "-" if r["base_score"] is None else r["base_score"]
            best = "-" if r["best_score"] is None else r["best_score"]
            print(f"  {r['func']}  {r['size']:5d} B  score {base} -> {best}  {r['note'] or ''}")

    show(
        "En 0 (aplicar con export + fn_try.py)",
        "SELECT * FROM permute_jobs WHERE status = 'matched' ORDER BY size DESC",
    )
    show(
        "Mejoraron sin llegar a 0 (requeue --improved)",
        "SELECT * FROM permute_jobs WHERE status = 'done' AND best_score < base_score "
        "ORDER BY best_score ASC, size DESC",
    )
    show(
        "Sin avance",
        "SELECT * FROM permute_jobs WHERE status = 'done' AND best_score >= base_score "
        "ORDER BY size DESC",
    )
    show(
        "Fallidos (ver error con show)",
        "SELECT * FROM permute_jobs WHERE status = 'failed' ORDER BY size DESC",
    )
    show("En curso", "SELECT * FROM permute_jobs WHERE status = 'running' ORDER BY started_at")
    show(
        "Siguientes en la cola",
        "SELECT * FROM permute_jobs WHERE status = 'queued' ORDER BY priority DESC",
    )
    return 0


def cmd_show(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    row = conn.fetchone("SELECT * FROM permute_jobs WHERE func = ?", (args.func,))
    if row is None:
        print(f"{args.func} no está en la cola", file=sys.stderr)
        return 1
    if args.out:
        source = row["best_source"] or row["draft"] or ""
        args.out.write_text(source, encoding="utf-8")
        print(f"escrito {args.out} (score {row['best_score']})")
        return 0
    for key in (
        "func",
        "size",
        "priority",
        "status",
        "note",
        "enqueued_by",
        "worker",
        "runs",
        "base_score",
        "best_score",
        "started_at",
        "finished_at",
    ):
        print(f"{key:<12}: {row[key]}")
    if row["error"]:
        print(f"error:\n{row['error']}")
    return 0


def cmd_export(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    rows = conn.fetchall(
        "SELECT func, best_score, best_source FROM permute_jobs "
        "WHERE best_source IS NOT NULL AND best_score <= ? ORDER BY func",
        (args.max_score,),
    )
    args.dir.mkdir(parents=True, exist_ok=True)
    for r in rows:
        (args.dir / f"{r['func']}.c").write_text(r["best_source"], encoding="utf-8")
    print(f"{len(rows)} borradores en {args.dir} (prueba cada uno con tools/fn_try.py try)")
    return 0


def cmd_requeue(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    with conn.transaction():
        if args.improved:
            rows = conn.fetchall(
                "SELECT func FROM permute_jobs WHERE status = 'done' AND best_score < base_score"
            )
            funcs = [r["func"] for r in rows]
        else:
            funcs = args.funcs
        for func in funcs:
            conn.execute(
                "UPDATE permute_jobs SET status = 'queued', error = NULL, "
                "draft = COALESCE(best_source, draft), "
                "priority = size * 100.0 / (100.0 + COALESCE(best_score, 0)) "
                "WHERE func = ? AND status != 'running'",
                (func,),
            )
    print(f"reencolados: {len(funcs)}")
    return 0


def cmd_remove(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    with conn.transaction():
        if args.finished:
            cur = conn.execute(
                "DELETE FROM permute_jobs WHERE status IN ('matched', 'done', 'failed')"
            )
        else:
            cur = conn.execute(
                f"DELETE FROM permute_jobs WHERE status != 'running' AND func IN "
                f"({','.join('?' * len(args.funcs))})",
                args.funcs,
            )
    print(f"eliminados: {cur.rowcount}")
    return 0


def build_parser() -> argparse.ArgumentParser:
    p = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter
    )
    p.add_argument("--db", type=Path, help="Base SQLite (defecto: la de tools/claims.py)")
    sub = p.add_subparsers(dest="cmd", required=True)

    a = sub.add_parser("add", help="Encola una función con su borrador")
    a.add_argument("func")
    a.add_argument("draft", type=Path, nargs="?", help="Borrador C (sin él: m2c)")
    a.add_argument("--note")
    a.add_argument("--force", action="store_true", help="Reemplaza un trabajo ya terminado")
    a.set_defaults(fn=cmd_add)

    a = sub.add_parser("add-dir", help="Encola cada DIR/func_XXXXXXXX.c")
    a.add_argument("dir", type=Path)
    a.add_argument("--note")
    a.add_argument("--force", action="store_true")
    a.set_defaults(fn=cmd_add_dir)

    a = sub.add_parser("add-stuck", help="Encola las stuck de config/attempts.tsv")
    a.add_argument("--max-score", type=int, help="Solo con best_score <= N")
    a.add_argument("--drafts-dir", type=Path, help="Borradores DIR/<func>.c si existen")
    a.add_argument("--attempts", type=Path, default=ATTEMPTS_TSV)
    a.add_argument("--force", action="store_true")
    a.set_defaults(fn=cmd_add_stuck)

    a = sub.add_parser("work", help="Vacía la cola con N procesos de permuter")
    a.add_argument("--jobs", type=int, default=default_jobs())
    a.add_argument("--timeout", type=int, default=DEFAULT_TIMEOUT, help="Segundos por trabajo")
    a.add_argument("--until", help="Hora local HH:MM en que deja de tomar trabajos")
    a.add_argument("--allow-concurrent", action="store_true")
    a.set_defaults(fn=cmd_work)

    a = sub.add_parser("status", help="Resumen de la cola")
    a.add_argument("--limit", type=int, default=15)
    a.set_defaults(fn=cmd_status)

    a = sub.add_parser("show", help="Detalle de un trabajo o su mejor fuente")
    a.add_argument("func")
    a.add_argument("--out", type=Path)
    a.set_defaults(fn=cmd_show)

    a = sub.add_parser("export", help="Escribe los mejores resultados en DIR/<func>.c")
    a.add_argument("dir", type=Path)
    a.add_argument("--max-score", type=int, default=0)
    a.set_defaults(fn=cmd_export)

    a = sub.add_parser("requeue", help="Reencola desde el mejor resultado")
    a.add_argument("funcs", nargs="*", default=[])
    a.add_argument("--improved", action="store_true")
    a.set_defaults(fn=cmd_requeue, flag="improved")

    a = sub.add_parser("remove", help="Quita trabajos de la cola")
    a.add_argument("funcs", nargs="*", default=[])
    a.add_argument("--finished", action="store_true")
    a.set_defaults(fn=cmd_remove, flag="finished")
    return p


def main(argv: list[str] | None = None) -> int:
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    parser = build_parser()
    args = parser.parse_args(argv)
    flag = getattr(args, "flag", None)
    if flag and bool(args.funcs) == bool(getattr(args, flag)):
        parser.error(f"{args.cmd}: indica funciones o --{flag}, no ambos ni ninguno")
    return int(args.fn(args))


if __name__ == "__main__":
    raise SystemExit(main())
