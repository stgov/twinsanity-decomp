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
    try:
        from tools.fn_db import open_db
    except ModuleNotFoundError:
        from fn_db import open_db  # type: ignore[no-redef]

    db = open_db(row_factory=None)
    ours = db.execute(
        "select addr, name, size from functions where addr<? order by addr", (limit,)
    ).fetchall()
    matcher = difflib.SequenceMatcher(
        None, [r[2] for r in pal_rows], [r[2] for r in ours], autojunk=False
    )
    pairs = []
    block_of: list[int] = []
    for blk in matcher.get_matching_blocks():
        for k in range(blk.size):
            pairs.append((pal_rows[blk.a + k], ours[blk.b + k]))
            block_of.append(blk.size)
    named = [p for p in pairs if not p[0][1].startswith("FUN_") and p[0][1] != "entry"]
    print(
        f"PAL {len(pal_rows)} | NTSC {len(ours)} | alineadas {len(pairs)} | con nombre {len(named)}"
    )
    out = [(hex(p[0]), p[1], hex(o[0]), o[1], p[2]) for p, o in pairs]
    Path("build/pal_ntsc_align.json").write_text(json.dumps(out))
    write_hints(pairs, block_of)


def confidence(block: int, size: int) -> str | None:
    """Confianza del emparejamiento: depende de cuántas funciones vecinas coinciden en tamaño."""
    if block >= 8 and size >= 48:
        return "alta"
    if block >= 4 and size >= 32:
        return "media"
    # Funciones grandes: coincidir en tamaño exacto por casualidad es improbable.
    if size >= 200 and block >= 2:
        return "media"
    if size >= 400:
        return "baja"
    return None


def write_hints(pairs: list, block_of: list[int]) -> None:
    """Escribe config/pal_names.tsv: pistas de nombres (no renombra nada)."""
    rows = []
    for ((pal_addr, pal_name, size), (addr, name, _)), block in zip(pairs, block_of, strict=True):
        if pal_name.startswith("FUN_") or pal_name == "entry" or size is None:
            continue
        conf = confidence(block, size)
        if conf:
            rows.append((addr, name, pal_name, pal_addr, size, block, conf))
    header = "ntsc_addr\tntsc_name\tpal_name\tpal_addr\tsize\tblock\tconfianza"
    lines = [
        "# Pistas de nombres del repo PAL comunitario, emparejadas por tamaño (align_pal.py).",
        "# HIPÓTESIS sin verificar: no hay binario PAL. No renombrar funciones con esto.",
        header,
    ]
    for addr, name, pal_name, pal_addr, size, block, conf in rows:
        lines.append(f"{addr:#010x}\t{name}\t{pal_name}\t{pal_addr:#010x}\t{size}\t{block}\t{conf}")
    Path("config/pal_names.tsv").write_text("\n".join(lines) + "\n")
    high = sum(1 for r in rows if r[6] == "alta")
    print(f"pistas escritas: {len(rows)} (alta {high}, media {len(rows) - high})")


if __name__ == "__main__":
    main()
