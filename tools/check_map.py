#!/usr/bin/env python3
"""Valida integridad del linker map (build/SLUS_209.09.map).

Comprueba:
- Que no existan símbolos en sección COMMON provenientes de src/.
- Que .cod comience en 0x00100000 con tamaño 0x20a0b8.
- Que _gp esté exactamente en 0x003114f0.
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_MAP = ROOT / "build" / "SLUS_209.09.map"

EXPECTED_COD_VRAM = 0x00100000
EXPECTED_COD_SIZE = 0x20A0B8
EXPECTED_GP = 0x003114F0

COD_SECTION_RE = re.compile(
    r"^\.cod\s+0x([0-9a-fA-F]+)\s+0x([0-9a-fA-F]+)\s+load address\s+0x([0-9a-fA-F]+)"
)
GP_RE = re.compile(r"^\s+0x([0-9a-fA-F]+)\s+_gp\s*=")
COMMON_LINE_RE = re.compile(r"^\s+COMMON\s+0x([0-9a-fA-F]+)\s+0x([0-9a-fA-F]+)\s+(build/\S+)")


def check_map(map_path: Path) -> list[str]:
    errors: list[str] = []
    if not map_path.is_file():
        return [f"no existe el linker map: {map_path}"]

    cod_found = False
    gp_found = False

    for line in map_path.read_text(encoding="utf-8", errors="replace").splitlines():
        m_cod = COD_SECTION_RE.match(line)
        if m_cod:
            cod_found = True
            vram = int(m_cod.group(1), 16)
            size = int(m_cod.group(2), 16)
            if vram != EXPECTED_COD_VRAM:
                errors.append(f".cod VRAM 0x{vram:08X} != esperado 0x{EXPECTED_COD_VRAM:08X}")
            if size != EXPECTED_COD_SIZE:
                errors.append(f".cod tamaño 0x{size:X} != esperado 0x{EXPECTED_COD_SIZE:X}")

        m_gp = GP_RE.match(line)
        if m_gp:
            gp_found = True
            gp = int(m_gp.group(1), 16)
            if gp != EXPECTED_GP:
                errors.append(f"_gp 0x{gp:08X} != esperado 0x{EXPECTED_GP:08X}")

        m_common = COMMON_LINE_RE.match(line)
        if m_common:
            size = int(m_common.group(2), 16)
            obj = m_common.group(3)
            if size > 0 and obj.startswith("build/src/"):
                errors.append(f"símbolo COMMON inesperado en {obj} (0x{size:X} bytes)")

    if not cod_found:
        errors.append("no se encontró la sección .cod en el linker map")
    if not gp_found:
        errors.append("no se encontró el símbolo _gp en el linker map")
    return errors


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--map",
        type=Path,
        default=DEFAULT_MAP,
        help="Ruta al archivo .map generado por ld",
    )
    args = parser.parse_args(argv)

    errors = check_map(args.map)
    if errors:
        for err in errors:
            print(f"FAIL: {err}", file=sys.stderr)
        return 1
    print(
        f"OK: {args.map.name} "
        f"(.cod=0x{EXPECTED_COD_VRAM:08X}+0x{EXPECTED_COD_SIZE:X}, "
        f"_gp=0x{EXPECTED_GP:08X}, 0 COMMON)"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
