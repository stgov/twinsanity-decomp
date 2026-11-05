#!/usr/bin/env python3
"""Busca la pista de nombre PAL de una función (config/pal_names.tsv, generada por align_pal.py).

Uso:
    tools/pal_name.py func_0010CB68        # por nombre
    tools/pal_name.py 0x0010CB68           # por dirección
    tools/pal_name.py --grep Cmd5          # busca por texto en el nombre PAL

Son HIPÓTESIS por tamaño de función, sin binario PAL para verificar. No renombrar con esto.
"""

import sys
from pathlib import Path

TABLE = Path(__file__).resolve().parent.parent / "config" / "pal_names.tsv"


def rows() -> list[dict[str, str]]:
    lines = [ln for ln in TABLE.read_text().splitlines() if ln and not ln.startswith("#")]
    header = lines[0].split("\t")
    return [dict(zip(header, ln.split("\t"), strict=True)) for ln in lines[1:]]


def main() -> int:
    if len(sys.argv) < 2:
        print(__doc__)
        return 2
    if sys.argv[1] == "--grep":
        needle = sys.argv[2].lower()
        found = [r for r in rows() if needle in r["pal_name"].lower()]
    else:
        key = sys.argv[1].lower()
        if key.startswith("0x"):
            key = f"{int(key, 16):#010x}"
        found = [
            r
            for r in rows()
            if key
            in (
                r["ntsc_name"].lower(),
                r["ntsc_addr"].lower(),
                # nombre antiguo func_XXXXXXXX de las funciones ya renombradas
                f"func_{int(r['ntsc_addr'], 16):08x}",
                r["pal_name"].lower(),
            )
        ]
    for r in found:
        print(
            f"{r['ntsc_name']} ({r['ntsc_addr']}, {r['size']} B) ~ {r['pal_name']} "
            f"[PAL {r['pal_addr']}, confianza {r['confianza']}, bloque {r['block']}]"
        )
    if not found:
        print("sin pista")
    return 0 if found else 1


if __name__ == "__main__":
    sys.exit(main())
