#!/usr/bin/env python3
"""Agrupa las funciones pendientes pequeñas por patrón de instrucciones (inmediatos como N).

Sirve para descubrir familias repetidas antes de escribir reglas en gen_trivial.py.

Uso: tools/asm_patterns.py [tamaño_máx=32] [dir_máx=0x2AF280]
"""

import glob
import re
import sys
from collections import Counter
from pathlib import Path


def instructions(path: str) -> list[str]:
    out = []
    for line in Path(path).read_text().splitlines():
        if "/* " in line:
            out.append(re.sub(r"\s+", " ", re.sub(r"/\*.*?\*/", "", line)).strip())
    return out


def main() -> None:
    try:
        from tools.fn_db import open_db
    except ModuleNotFoundError:
        from fn_db import open_db  # type: ignore[no-redef]

    max_size = int(sys.argv[1], 0) if len(sys.argv) > 1 else 32
    max_addr = int(sys.argv[2], 0) if len(sys.argv) > 2 else 0x2AF280
    db = open_db(row_factory=None)
    rows = db.execute(
        "select name from functions where status='pending' and size<=? and addr<?",
        (max_size, max_addr),
    )
    counts: Counter[str] = Counter()
    example: dict[str, str] = {}
    for (name,) in rows:
        found = glob.glob(f"asm/nonmatchings/cod/*/{name}.s")
        if not found:
            continue
        key = " ; ".join(re.sub(r"0x[0-9A-Fa-f]+|-?\d+", "N", i) for i in instructions(found[0]))
        counts[key] += 1
        example.setdefault(key, name)
    for key, n in counts.most_common(25):
        print(n, example[key], key)


if __name__ == "__main__":
    main()
