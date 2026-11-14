#!/usr/bin/env python3
"""Manifiesto de checksums de tools/compilers/ (reproducibilidad de la toolchain).

El directorio tools/compilers/ no se versiona (binarios de terceros). Este script permite
fijar su contenido con SHA256 en tools/compilers.sha256 (sí versionado) y verificarlo después.

Uso:
    uv run python tools/compilers.py record   # (re)genera el manifiesto; lo hace un humano
    uv run python tools/compilers.py check    # verifica; código 1 si falta o difiere algo
"""

from __future__ import annotations

import argparse
import hashlib
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
COMPILERS_DIR = ROOT / "tools" / "compilers"
MANIFEST = ROOT / "tools" / "compilers.sha256"


def sha256_of(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as fh:
        for chunk in iter(lambda: fh.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def scan(compilers_dir: Path) -> dict[str, str]:
    """Mapa ruta-relativa -> sha256 de cada archivo regular."""
    return {
        p.relative_to(compilers_dir).as_posix(): sha256_of(p)
        for p in sorted(compilers_dir.rglob("*"))
        if p.is_file()
    }


def write_manifest(entries: dict[str, str], manifest: Path) -> None:
    lines = [f"{digest}  {name}" for name, digest in sorted(entries.items())]
    manifest.write_text("\n".join(lines) + "\n", encoding="utf-8")


def read_manifest(manifest: Path) -> dict[str, str]:
    entries: dict[str, str] = {}
    for raw in manifest.read_text(encoding="utf-8").splitlines():
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        digest, _, name = line.partition("  ")
        entries[name] = digest
    return entries


def verify(compilers_dir: Path, manifest: Path) -> list[str]:
    """Devuelve la lista de problemas (vacía si todo coincide)."""
    if not compilers_dir.is_dir():
        return [f"no existe {compilers_dir}; instala la toolchain (ver docs/COMPILER.md)"]
    if not manifest.is_file():
        return [f"no existe {manifest.name}; un humano debe ejecutar 'tools/compilers.py record'"]
    expected = read_manifest(manifest)
    actual = scan(compilers_dir)
    problems = [f"falta {n}" for n in sorted(expected.keys() - actual.keys())]
    problems += [
        f"difiere {n}" for n in sorted(expected.keys() & actual.keys()) if expected[n] != actual[n]
    ]
    problems += [f"sobra {n}" for n in sorted(actual.keys() - expected.keys())]
    return problems


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=["record", "check"])
    args = parser.parse_args(argv)

    if args.action == "record":
        if not COMPILERS_DIR.is_dir():
            print(f"Error: no existe {COMPILERS_DIR}", file=sys.stderr)
            return 1
        entries = scan(COMPILERS_DIR)
        write_manifest(entries, MANIFEST)
        print(f"Registrados {len(entries)} archivos en {MANIFEST.relative_to(ROOT)}")
        return 0

    problems = verify(COMPILERS_DIR, MANIFEST)
    for p in problems:
        print(f"ERROR: {p}", file=sys.stderr)
    if not problems:
        print("Toolchain verificada: coincide con tools/compilers.sha256")
    return 1 if problems else 0


if __name__ == "__main__":
    sys.exit(main())
