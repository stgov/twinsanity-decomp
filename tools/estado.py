#!/usr/bin/env python3
"""Foto rápida del estado de todo el trabajo (para `/estado`).

Solo lectura y sin build: lee lo que ya existe (git, `docs/progress.json`, reclamos, contenedores,
logs recientes) en este checkout y en los clones hermanos `../twinsanity-*`. Corre en el host
(Python del sistema, solo stdlib) o dentro del contenedor.

    python tools/estado.py            # foto
    python tools/estado.py --fetch    # trae antes el remoto agent
    python tools/estado.py --hours 12 # ventana de "reciente" (delta de progreso y logs)
"""

from __future__ import annotations

import argparse
import json
import shutil
import sqlite3
import subprocess
import sys
import time
from datetime import datetime, timezone
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
REMOTE = "agent"
WORK_PATTERN = r"permute|permuter|fn_try|apply_batch|ninja|make (verify|status|report)"


def git(repo: Path, *args: str) -> str:
    res = subprocess.run(
        ["git", "-C", str(repo), *args],
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
    )
    return (res.stdout or "").strip() if res.returncode == 0 else ""


def ago(seconds: float) -> str:
    seconds = max(0, int(seconds))
    if seconds < 3600:
        return f"{seconds // 60} min"
    if seconds < 86400:
        return f"{seconds / 3600:.1f} h"
    return f"{seconds / 86400:.1f} d"


def progress_at(ref: str, before: str | None = None) -> dict | None:
    rev = ref
    if before:
        rev = git(
            ROOT, "log", "-1", f"--before={before}", "--format=%H", ref, "--", "docs/progress.json"
        )
        if not rev:
            return None
    raw = git(ROOT, "show", f"{rev}:docs/progress.json")
    try:
        return json.loads(raw)["decompilation"]
    except (ValueError, KeyError):
        return None


def section_progress(hours: float) -> None:
    ref = f"{REMOTE}/main" if git(ROOT, "rev-parse", "--verify", "-q", f"{REMOTE}/main") else "main"
    now = progress_at(ref)
    print(f"## Progreso ({ref} @ {git(ROOT, 'log', '-1', '--format=%h %cr', ref)})")
    if not now:
        print("  sin docs/progress.json legible")
        return
    game = now.get("objdiff", {}).get("categories", {}).get("game", {})
    pct = now.get("game_code_percent", game.get("matched_code_percent", 0.0))
    funcs = game.get("matched_functions", now.get("matched_functions", 0))
    total = game.get("total_functions", now.get("total_functions", 0))
    print(f"  game: {pct:.2f} % de bytes | {funcs}/{total} funciones")
    old = progress_at(ref, f"{hours:g} hours ago")
    if old:
        ogame = old.get("objdiff", {}).get("categories", {}).get("game", {})
        ofuncs = ogame.get("matched_functions", old.get("matched_functions", 0))
        # Formatos viejos de progress.json no traen la métrica objdiff: sin delta de %.
        dpct = f"{pct - old['game_code_percent']:+.2f} pp, " if "game_code_percent" in old else ""
        print(f"  Δ {hours:g} h: {dpct}{funcs - ofuncs:+d} funciones")
    local = git(ROOT, "rev-parse", "main")
    remote = git(ROOT, "rev-parse", f"{REMOTE}/main")
    if local and remote and local != remote:
        counts = git(ROOT, "rev-list", "--left-right", "--count", f"main...{REMOTE}/main").split()
        if len(counts) == 2:
            print(f"  main local vs {REMOTE}/main: +{counts[0]} / -{counts[1]} commits")


def section_branches() -> None:
    print(f"## Ramas en {REMOTE} sin promover a main")
    out = git(
        ROOT,
        "for-each-ref",
        "--sort=-committerdate",
        f"--no-merged={REMOTE}/main",
        "--format=%(refname:short)\t%(committerdate:unix)\t%(subject)",
        f"refs/remotes/{REMOTE}/agent/",
    )
    if not out:
        print("  ninguna")
        return
    # promote.sh hace squash y deja el trailer "Agent-Tip: <sha>" con la punta promovida.
    tips = set(
        git(ROOT, "log", f"{REMOTE}/main", "--format=%(trailers:key=Agent-Tip,valueonly)").split()
    )
    pending = 0
    for line in out.splitlines():
        name, ts, subject = line.split("\t", 2)
        history = git(ROOT, "rev-list", f"{REMOTE}/main..{name}").split()
        n = next((i for i, sha in enumerate(history) if sha in tips), len(history))
        if n == 0:
            continue
        pending += 1
        print(
            f"  {name.removeprefix(REMOTE + '/')}  ({n} commits, "
            f"hace {ago(time.time() - int(ts))})  {subject[:70]}"
        )
    if not pending:
        print("  ninguna (las demás ya entraron a main por squash)")


def section_clones() -> None:
    print("## Clones")
    repos = [ROOT] + sorted(
        p for p in ROOT.parent.glob("twinsanity-*") if p != ROOT and (p / ".git").exists()
    )
    for repo in repos:
        branch = git(repo, "branch", "--show-current") or "(detached)"
        last = git(repo, "log", "-1", "--format=%h %cr %s")[:80]
        dirty = len(git(repo, "status", "--short").splitlines())
        flag = f", {dirty} sin commitear" if dirty else ""
        print(f"  {repo.name}: {branch}{flag} | {last}")


def section_claims() -> None:
    print("## Reclamos activos")
    db = ROOT.parent / "git-auxiliares" / "claims.db"
    if not db.exists():
        db = Path("/git-auxiliares/claims.db")
    if not db.exists():
        print("  sin claims.db")
        return
    stamp = datetime.now(timezone.utc)  # noqa: UP017 (el host usa Python 3.10).strftime("%Y-%m-%dT%H:%M:%SZ")
    try:
        conn = sqlite3.connect(f"file:{db.as_posix()}?mode=ro", uri=True)
        rows = conn.execute(
            "SELECT owner, COUNT(*), MAX(expires_at) FROM claims"
            " WHERE expires_at >= ? GROUP BY owner",
            (stamp,),
        ).fetchall()
        conn.close()
    except sqlite3.Error as exc:
        print(f"  error leyendo claims.db: {exc}")
        return
    if not rows:
        print("  ninguno")
    for owner, count, until in rows:
        print(f"  {owner}: {count} objetivos (hasta {until})")


def section_containers() -> None:
    print("## Contenedores")
    if not shutil.which("docker"):
        print("  docker no disponible aquí")
        return
    res = subprocess.run(
        [
            "docker",
            "ps",
            "-a",
            "--filter",
            "name=twinsanity",
            "--format",
            "{{.Names}}\t{{.Status}}",
        ],
        capture_output=True,
        text=True,
    )
    lines = res.stdout.strip().splitlines() if res.returncode == 0 else []
    if not lines:
        print("  ninguno")
    for line in lines:
        name, status = line.split("\t", 1)
        print(f"  {name}: {status}")
        if not status.startswith("Up"):
            continue
        # Trabajos largos típicos: permuter, fn_try, apply_batch, builds.
        ps = subprocess.run(
            ["docker", "exec", name, "pgrep", "-fa", WORK_PATTERN],
            capture_output=True,
            text=True,
            encoding="utf-8",
            errors="replace",
        )
        for proc in (ps.stdout or "").splitlines()[:5]:
            print(f"    proceso: {proc[:110]}")


def section_logs(hours: float) -> None:
    print(f"## Logs tocados en las últimas {hours:g} h (build/*.log)")
    cutoff = time.time() - hours * 3600
    found = []
    for repo in [ROOT, *ROOT.parent.glob("twinsanity-*")]:
        build = repo / "build"
        if build.is_dir():
            found += [
                (p.stat().st_mtime, repo.name, p)
                for p in build.glob("*.log")
                if p.stat().st_mtime >= cutoff
            ]
    if not found:
        print("  ninguno")
    for mtime, repo, path in sorted(found, reverse=True)[:8]:
        try:
            tail = path.read_text(encoding="utf-8", errors="replace").strip().splitlines()[-1:]
        except OSError:
            tail = []
        print(
            f"  {repo}/build/{path.name} (hace {ago(time.time() - mtime)}): "
            f"{(tail or [''])[0][:100]}"
        )


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--fetch", action="store_true", help=f"git fetch {REMOTE} antes")
    parser.add_argument("--hours", type=float, default=24.0, help="ventana de delta y logs")
    args = parser.parse_args()
    if hasattr(sys.stdout, "reconfigure"):
        sys.stdout.reconfigure(encoding="utf-8")
    if args.fetch:
        git(ROOT, "fetch", "-q", REMOTE)
    print(f"# Estado {datetime.now().strftime('%Y-%m-%d %H:%M')}")
    section_progress(args.hours)
    section_branches()
    section_clones()
    section_claims()
    section_containers()
    section_logs(args.hours)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
