#!/usr/bin/env python3
"""Verifica que el SHA1 de build/SLUS_209.09.rom coincida con el de config/SLUS_209.09.yaml."""

from __future__ import annotations

import argparse
import hashlib
import sys
from pathlib import Path

import yaml

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_CONFIG = ROOT / "config" / "SLUS_209.09.yaml"
DEFAULT_ROM = ROOT / "build" / "SLUS_209.09.rom"


def sha1_file(path: Path) -> str:
    digest = hashlib.sha1()
    with path.open("rb") as fh:
        for chunk in iter(lambda: fh.read(65536), b""):
            digest.update(chunk)
    return digest.hexdigest().lower()


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--config",
        type=Path,
        default=DEFAULT_CONFIG,
        help="Ruta al archivo YAML de splat (default: config/SLUS_209.09.yaml)",
    )
    parser.add_argument(
        "--rom",
        type=Path,
        default=DEFAULT_ROM,
        help="Ruta al ROM construido (default: build/SLUS_209.09.rom)",
    )
    args = parser.parse_args(argv)

    if not args.config.is_file():
        print(f"FAIL: no existe config {args.config}", file=sys.stderr)
        return 1
    if not args.rom.is_file():
        print(f"FAIL: no existe ROM {args.rom}", file=sys.stderr)
        return 1

    with args.config.open(encoding="utf-8") as fh:
        cfg = yaml.safe_load(fh)
    expected = str(cfg.get("sha1", "")).strip().lower()
    if not expected:
        print(f"FAIL: campo 'sha1' vacío en {args.config}", file=sys.stderr)
        return 1

    actual = sha1_file(args.rom)
    if actual == expected:
        print(f"OK: {actual} ({args.rom.name})")
        return 0

    print(f"FAIL: {args.rom}")
    print(f"  esperado: {expected}")
    print(f"  obtenido: {actual}")
    return 1


if __name__ == "__main__":
    sys.exit(main())
