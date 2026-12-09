#!/usr/bin/env python3
"""Guarda de reclamos: ningún commit ni push toca funciones de src/ sin un reclamo vigente.

Lee el diff (por defecto lo preparado para commit; con `--since REF`, desde el merge-base con
REF) y saca las funciones tocadas: nombres de `INCLUDE_ASM(...)` añadidos o quitados y
definiciones `func_XXXXXXXX(` añadidas o quitadas. Exige que la rama actual tenga un reclamo
que las cubra y que ningún otro agente las tenga (`tools/claims.py require --renew`).

Se omite en `main` (promoción), en CI y cuando el diff no toca funciones.
"""

from __future__ import annotations

import argparse
import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

import claims  # noqa: E402

INCLUDE_ASM_RE = re.compile(r'INCLUDE_ASM\(\s*"[^"]*"\s*,\s*(\w+)\s*\)')
FUNC_DEF_RE = re.compile(r"^[A-Za-z_][\w \t\*]*?\b(func_[0-9A-Fa-f]{8})\s*\([^;]*$")


def touched_functions(diff: str) -> list[str]:
    """Funciones añadidas, quitadas o envueltas en un diff unificado de C."""
    found: set[str] = set()
    for line in diff.splitlines():
        if not line.startswith(("+", "-")) or line.startswith(("+++", "---")):
            continue
        body = line[1:]
        found.update(m.group(1) for m in INCLUDE_ASM_RE.finditer(body))
        if m := FUNC_DEF_RE.match(body):
            found.add(m.group(1))
    return sorted(found)


def _git(*args: str) -> str:
    return subprocess.run(
        ["git", *args], capture_output=True, text=True, cwd=ROOT, check=True
    ).stdout.strip()


def read_diff(since: str | None) -> str:
    paths = ["--", "src/*.c"]  # en pathspecs de git, * cruza /
    if since:
        base = _git("merge-base", "HEAD", since)
        return _git("diff", "-U0", base, "HEAD", *paths)
    return _git("diff", "--cached", "-U0", *paths)


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("--since", help="revisar HEAD desde el merge-base con esta ref (push)")
    parser.add_argument("files", nargs="*", help="ignorado (pre-commit pasa archivos)")
    args = parser.parse_args(argv)

    if os.environ.get("CI"):
        return 0
    branch = _git("branch", "--show-current")
    if branch == "main" or not branch:
        return 0
    names = touched_functions(read_diff(args.since))
    if not names:
        return 0
    conn = claims.connect()
    try:
        errors = claims.require(conn, branch, names, renew_hours=claims.DEFAULT_HOURS)
    finally:
        conn.close()
    if errors:
        print("BLOQUEADO: tocas funciones sin reclamo vigente.", file=sys.stderr)
        for err in errors:
            print("  " + err, file=sys.stderr)
        print(
            "Reclama con tools/next_task.sh o tools/claims.py add (ver docs/WORKFLOW.md).",
            file=sys.stderr,
        )
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
