#!/usr/bin/env python3
"""Alinea las funciones del repo PAL comunitario con las nuestras (NTSC-U) por tamaño.

PAL y NTSC-U comparten funciones con direcciones desplazadas; la secuencia de tamaños permite
emparejarlas. Es solo una HIPÓTESIS (no hay binario PAL para verificar): los emparejamientos de
funciones pequeñas pueden ser falsos. Usar los nombres como pista, nunca copiar su código
(el código de Smartkin/HAB3X no tiene licencia).

Entrada: build/pal_syms.txt (el symbol_addrs.txt del repo PAL, descargado por el usuario).
Salida: build/pal_ntsc_align.json con (dir_pal, nombre_pal, dir_ntsc, nombre_ntsc, tamaño).

Uso: tools/align_pal.py [dir_max_ntsc=0x2AF280]
"""

import difflib
import json
import re
import sqlite3
import sys
from pathlib import Path

LINE = re.compile(r"(\w+) = (0x[0-9A-Fa-f]+); // type:func")


def main() -> None:
    limit = int(sys.argv[1], 0) if len(sys.argv) > 1 else 0x2AF280
    pal = []
    for line in Path("build/pal_syms.txt").read_text().splitlines():
        if m := LINE.match(line):
            pal.append((int(m.group(2), 16), m.group(1)))
    pal.sort()
    pal_rows = [
        (a, name, pal[i + 1][0] - a if i + 1 < len(pal) else None)
        for i, (a, name) in enumerate(pal)
    ]
    db = sqlite3.connect("build/functions.db")
    ours = db.execute(
        "select addr, name, size from functions where addr<? order by addr", (limit,)
    ).fetchall()
    matcher = difflib.SequenceMatcher(
        None, [r[2] for r in pal_rows], [r[2] for r in ours], autojunk=False
    )
    pairs = []
    for blk in matcher.get_matching_blocks():
        for k in range(blk.size):
            pairs.append((pal_rows[blk.a + k], ours[blk.b + k]))
    named = [p for p in pairs if not p[0][1].startswith("FUN_") and p[0][1] != "entry"]
    print(
        f"PAL {len(pal_rows)} | NTSC {len(ours)} | alineadas {len(pairs)} | con nombre {len(named)}"
    )
    out = [(hex(p[0]), p[1], hex(o[0]), o[1], p[2]) for p, o in pairs]
    Path("build/pal_ntsc_align.json").write_text(json.dumps(out))


if __name__ == "__main__":
    main()
