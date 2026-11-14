#!/usr/bin/env python3
"""Verifica que el SHA1 de build/SLUS_209.09.rom coincida con el de config/SLUS_209.09.yaml."""

from __future__ import annotations

import argparse
import hashlib
import json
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
    parser.add_argument("--json", action="store_true", help="Salida en formato JSON")
    args = parser.parse_args(argv)

    def _emit(ok: bool, *, expected: str = "", actual: str = "", error: str = "") -> int:
        if args.json:
            print(
                json.dumps(
                    {
                        "ok": ok,
                        "rom": str(args.rom),
                        "expected": expected,
                        "actual": actual,
                        "error": error,
                    }
                )
            )
        elif error:
            print(f"FAIL: {error}", file=sys.stderr)
        elif ok:
            print(f"OK: {actual} ({args.rom.name})")
        else:
            print(f"FAIL: {args.rom}")
            print(f"  esperado: {expected}")
            print(f"  obtenido: {actual}")
        return 0 if ok else 1

    if not args.config.is_file():
        return _emit(False, error=f"no existe config {args.config}")
    if not args.rom.is_file():
        return _emit(False, error=f"no existe ROM {args.rom}")

    with args.config.open(encoding="utf-8") as fh:
        cfg = yaml.safe_load(fh)
    expected = str(cfg.get("sha1", "")).strip().lower()
    if not expected:
        return _emit(False, error=f"campo 'sha1' vacío en {args.config}")

    actual = sha1_file(args.rom)
    return _emit(actual == expected, expected=expected, actual=actual)


if __name__ == "__main__":
    sys.exit(main())
