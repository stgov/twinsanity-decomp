#!/usr/bin/env python3
"""Hook de pre-commit: clang-format solo donde no choca con el trabajo de otras ramas.

- Archivos `.c`/`.h` NUEVOS (añadidos en este commit): se formatean enteros.
- Archivos modificados: solo el C de sus bloques `#ifdef NON_MATCHING ... #else`.

El resto de `src/` no se toca: un formateo masivo cambiaría casi todas las líneas de
`src/cod/*.c` y chocaría con las ramas `agent/match-*` abiertas (queda pendiente en
docs/PLAN.md, para hacerlo una vez y con `make verify` antes y después).

pre-commit ve los archivos modificados y aborta el commit: revisa, `git add` y repite.
"""

from __future__ import annotations

import re
import shutil
import subprocess
import sys
from pathlib import Path

NM_BLOCK = re.compile(r"^#ifdef NON_MATCHING\b.*?^#else\b", re.MULTILINE | re.DOTALL)


def clang_format() -> list[str]:
    exe = shutil.which("clang-format")
    return [exe] if exe else ["uv", "run", "clang-format"]


def added_files() -> set[str]:
    out = subprocess.run(
        ["git", "diff", "--cached", "--name-only", "--diff-filter=A"],
        capture_output=True,
        text=True,
        check=True,
    ).stdout
    return {line.strip() for line in out.splitlines() if line.strip()}


def nonmatching_line_ranges(text: str) -> list[tuple[int, int]]:
    """Rangos de líneas (1-based, inclusivos) del C de cada bloque NON_MATCHING."""
    ranges = []
    for m in NM_BLOCK.finditer(text):
        first = text.count("\n", 0, m.start()) + 2  # la línea después de #ifdef
        last = text.count("\n", 0, m.end())  # la línea antes de #else
        if last >= first:
            ranges.append((first, last))
    return ranges


def main(argv: list[str]) -> int:
    new = added_files()
    cmd = clang_format()
    for name in argv:
        path = Path(name)
        if not path.is_file():
            continue
        if name in new:
            subprocess.run([*cmd, "-i", name], check=True)
            continue
        ranges = nonmatching_line_ranges(path.read_text(encoding="utf-8"))
        if ranges:
            lines = [f"--lines={a}:{b}" for a, b in ranges]
            subprocess.run([*cmd, "-i", *lines, name], check=True)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
