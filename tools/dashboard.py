#!/usr/bin/env python3
"""Dashboard de progreso en vivo (servidor local, solo stdlib).

Lee todo desde git en cada consulta, así que se actualiza solo con cada commit:

- Historial oficial: cada versión de ``docs/progress.json`` commiteada en ``main``.
- Trabajo en curso: ramas ``agent/*`` (locales y del remoto ``agent``) que aún no tienen
  su tag ``archive/<slug>``, con los bytes ``(+N B)`` que declaran sus commits.
- Reclamos activos de ``claims.db`` compartido (si está accesible).

Uso::

    python tools/dashboard.py            # http://127.0.0.1:8765
    python tools/dashboard.py --port 9000 --no-fetch

La página consulta ``/api/data`` cada pocos segundos; no hace falta recargar.
"""

from __future__ import annotations

import argparse
import json
import re
import sqlite3
import subprocess
import threading
import time
from datetime import datetime, timezone
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path
from typing import Any

ROOT = Path(__file__).resolve().parent.parent
HTML_PATH = Path(__file__).resolve().parent / "dashboard.html"
PROGRESS_PATH = "docs/progress.json"
BYTES_RE = re.compile(r"\(\+([\d,.]+)\s*B\)")
ACTIVE_DAYS = 3

UTC = timezone.utc  # noqa: UP017 (corre también con el Python 3.10 del host)

_blob_cache: dict[str, dict[str, Any] | None] = {}
_cache_lock = threading.Lock()
_last: dict[str, Any] = {"key": None, "data": None}


def git(*args: str) -> str:
    res = subprocess.run(
        ["git", *args], cwd=ROOT, capture_output=True, text=True, encoding="utf-8", check=False
    )
    return res.stdout if res.returncode == 0 else ""


def read_progress_blobs(shas: list[str]) -> None:
    """Carga docs/progress.json de varios commits con un solo `git cat-file --batch`."""
    missing = [s for s in shas if s not in _blob_cache]
    if not missing:
        return
    stdin = "".join(f"{s}:{PROGRESS_PATH}\n" for s in missing).encode()
    out = subprocess.run(
        ["git", "cat-file", "--batch"], cwd=ROOT, input=stdin, capture_output=True, check=False
    ).stdout
    pos = 0
    for sha in missing:
        nl = out.index(b"\n", pos)
        header = out[pos:nl].split()
        pos = nl + 1
        if len(header) < 3 or header[1] != b"blob":
            _blob_cache[sha] = None
            continue
        size = int(header[2])
        try:
            _blob_cache[sha] = json.loads(out[pos : pos + size].decode("utf-8"))
        except (ValueError, UnicodeDecodeError):
            _blob_cache[sha] = None
        pos += size + 1


def history(main_ref: str) -> list[dict[str, Any]]:
    log = git("log", "--reverse", "--format=%H%x09%cI%x09%s", main_ref, "--", PROGRESS_PATH)
    rows = [line.split("\t", 2) for line in log.splitlines() if line.count("\t") >= 2]
    read_progress_blobs([r[0] for r in rows])
    points: list[dict[str, Any]] = []
    for sha, date, subject in rows:
        blob = _blob_cache.get(sha)
        dec = (blob or {}).get("decompilation") or {}
        if not dec.get("total_functions"):
            continue
        points.append(
            {
                "sha": sha[:7],
                "date": date,
                "subject": subject,
                "matched_bytes": dec.get("matched_bytes", 0),
                "bytes_pct": dec.get("matched_bytes_percent", 0.0),
                "game_pct": game_percent(dec),
                "matched_functions": dec.get("matched_functions", 0),
                "total_functions": dec.get("total_functions", 0),
            }
        )
    return points


# Código del juego (.text sin SDK ni crt0) según objdiff; los puntos anteriores al reporte de
# objdiff solo guardan matched_bytes, y el SDK nunca contó como igualado.
GAME_CODE_BYTES = 1_747_720


def game_percent(dec: dict[str, Any]) -> float:
    if "game_code_percent" in dec:
        return float(dec["game_code_percent"])
    return round(dec.get("matched_bytes", 0) / GAME_CODE_BYTES * 100, 4)


def declared_bytes(subjects: list[str]) -> int:
    total = 0
    for s in subjects:
        m = BYTES_RE.search(s)
        if m:
            total += int(re.sub(r"[,.]", "", m.group(1)))
    return total


def branches(main_ref: str) -> list[dict[str, Any]]:
    refs = git(
        "for-each-ref",
        "--format=%(refname)%09%(objectname)%09%(committerdate:iso-strict)",
        "refs/heads/agent/",
        "refs/remotes/agent/agent/",
    )
    best: dict[str, tuple[str, str, str]] = {}
    for line in refs.splitlines():
        ref, sha, date = line.split("\t")
        date = date.replace("Z", "+00:00")
        slug = ref.rsplit("agent/", 1)[-1]
        if slug not in best or date > best[slug][2]:
            best[slug] = (ref, sha, date)

    archived = set(git("tag", "-l", "archive/*").split())
    now = datetime.now(UTC)
    out: list[dict[str, Any]] = []
    for slug, (_ref, sha, date) in best.items():
        tag = f"archive/{slug}"
        if tag in archived:
            res = subprocess.run(
                ["git", "merge-base", "--is-ancestor", sha, tag], cwd=ROOT, check=False
            )
            if res.returncode == 0:
                continue  # ya promovida y sin commits nuevos
        age_h = (now - datetime.fromisoformat(date)).total_seconds() / 3600
        if age_h > ACTIVE_DAYS * 24:
            continue
        subjects = git("log", "--format=%s", f"{main_ref}..{sha}").splitlines()
        out.append(
            {
                "slug": slug,
                "date": date,
                "age_hours": round(age_h, 1),
                "commits": len(subjects),
                "declared_bytes": declared_bytes(subjects),
                "last_subject": subjects[0] if subjects else "",
            }
        )
    out.sort(key=lambda b: b["date"], reverse=True)
    return out


def recent_commits(main_ref: str, limit: int = 25) -> list[dict[str, Any]]:
    log = git(
        "log",
        f"-{limit}",
        "--date-order",
        "--format=%h%x09%cI%x09%D%x09%s",
        main_ref,
        "--branches=agent/*",
        "--remotes=agent/agent/*",
    )
    out = []
    for line in log.splitlines():
        parts = line.split("\t", 3)
        if len(parts) < 4:
            continue
        sha, date, refs, subject = parts
        m = BYTES_RE.search(subject)
        out.append(
            {
                "sha": sha,
                "date": date,
                "refs": refs,
                "subject": subject,
                "bytes": int(re.sub(r"[,.]", "", m.group(1))) if m else None,
            }
        )
    return out


def claims() -> list[dict[str, Any]] | None:
    path = ROOT.parent / "git-auxiliares" / "claims.db"
    if not path.is_file():
        return None
    try:
        conn = sqlite3.connect(f"file:{path.as_posix()}?mode=ro", uri=True)
        try:
            now = datetime.now(UTC).strftime("%Y-%m-%dT%H:%M:%SZ")
            rows = conn.execute(
                "SELECT target, owner, note, claimed_at, expires_at FROM claims "
                "WHERE expires_at > ? ORDER BY claimed_at DESC",
                (now,),
            ).fetchall()
        finally:
            conn.close()
    except sqlite3.Error:
        return None
    keys = ("target", "owner", "note", "claimed_at", "expires_at")
    return [dict(zip(keys, r, strict=True)) for r in rows]


def state_key(main_ref: str) -> str:
    refs = git("for-each-ref", "--format=%(objectname)", "refs/heads", "refs/remotes", "refs/tags")
    return main_ref + refs + str(int(time.time() // 30))  # claims cambian sin commits


def collect(main_ref: str) -> dict[str, Any]:
    key = state_key(main_ref)
    with _cache_lock:
        if _last["key"] == key:
            return _last["data"]
        hist = history(main_ref)
        latest_sha = git("rev-parse", f"{main_ref}:{PROGRESS_PATH}").strip()
        current = json.loads(git("cat-file", "blob", latest_sha) or "{}") if latest_sha else {}
        data = {
            "generated_at": datetime.now(UTC).isoformat(),
            "main_ref": main_ref,
            "main_head": git("log", "-1", "--format=%h%x09%cI%x09%s", main_ref).strip(),
            "current": current,
            "history": hist,
            "branches": branches(main_ref),
            "recent": recent_commits(main_ref),
            "claims": claims(),
        }
        _last.update(key=key, data=data)
        return data


def fetch_loop(interval: int) -> None:
    while True:
        git("fetch", "--quiet", "--tags", "agent")
        time.sleep(interval)


def make_handler(main_ref: str) -> type[BaseHTTPRequestHandler]:
    class Handler(BaseHTTPRequestHandler):
        def do_GET(self) -> None:
            if self.path.startswith("/api/data"):
                body = json.dumps(collect(main_ref), ensure_ascii=False).encode()
                ctype = "application/json; charset=utf-8"
            elif self.path in ("/", "/index.html"):
                body = HTML_PATH.read_bytes()
                ctype = "text/html; charset=utf-8"
            else:
                self.send_error(404)
                return
            self.send_response(200)
            self.send_header("Content-Type", ctype)
            self.send_header("Cache-Control", "no-store")
            self.send_header("Content-Length", str(len(body)))
            self.end_headers()
            self.wfile.write(body)

        def log_message(self, format: str, *args: Any) -> None:  # noqa: A002
            pass

    return Handler


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    parser.add_argument("--host", default="127.0.0.1")
    parser.add_argument("--port", type=int, default=8765)
    parser.add_argument("--main-ref", default="main")
    parser.add_argument("--no-fetch", action="store_true", help="No hacer git fetch agent")
    parser.add_argument("--fetch-interval", type=int, default=60)
    parser.add_argument("--dump", action="store_true", help="Imprime el JSON y sale")
    args = parser.parse_args(argv)

    if args.dump:
        print(json.dumps(collect(args.main_ref), indent=2))
        return 0
    if not args.no_fetch:
        threading.Thread(target=fetch_loop, args=(args.fetch_interval,), daemon=True).start()
    server = ThreadingHTTPServer((args.host, args.port), make_handler(args.main_ref))
    print(f"Dashboard en http://{args.host}:{args.port}  (Ctrl+C para salir)")
    try:
        server.serve_forever()
    except KeyboardInterrupt:
        pass
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
