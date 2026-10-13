#!/usr/bin/env python3
"""Hook de pre-commit: impide commitear binarios, assets o salidas generadas del juego."""

import sys
from pathlib import Path

BLOCKED_PREFIXES = (
    "extern/",
    "asm/",
    "build/",
    "assets/",
    "tools/compilers/",
    "tools/decomp-permuter/",
)
BLOCKED_SUFFIXES = (".rom", ".elf", ".iso", ".bin", ".o", ".img", ".cue")
ALLOWED = {"extern/.gitkeep", "src/.gitkeep", "include/.gitkeep"}
MAX_BYTES = 2 * 1024 * 1024
ELF_MAGIC = b"\x7fELF"


def check(path_str: str) -> list[str]:
    norm = path_str.replace("\\", "/")
    if norm in ALLOWED:
        return []
    problems = []
    if norm.startswith(BLOCKED_PREFIXES):
        problems.append("ruta bloqueada (generada o con contenido del juego)")
    if norm.lower().endswith(BLOCKED_SUFFIXES):
        problems.append("extensión de binario bloqueada")
    p = Path(path_str)
    if p.is_file():
        if p.stat().st_size > MAX_BYTES:
            problems.append(f"tamaño > {MAX_BYTES // (1024 * 1024)} MB")
        with p.open("rb") as fh:
            if fh.read(4) == ELF_MAGIC:
                problems.append("contiene cabecera ELF")
    return problems


def main(argv: list[str]) -> int:
    failed = False
    for arg in argv:
        problems = check(arg)
        if problems:
            failed = True
            print(f"[BLOQUEADO] {arg}: {'; '.join(problems)}")
    if failed:
        print("\nNo se commitean binarios ni contenido del juego. Revisa .gitignore.")
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
