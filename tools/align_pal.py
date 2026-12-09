#!/usr/bin/env python3
"""Alinea las funciones del repo PAL comunitario con las nuestras (NTSC-U) por tamaño.

PAL y NTSC-U comparten funciones con direcciones desplazadas; la secuencia de tamaños permite
emparejarlas. Es solo una HIPÓTESIS (no hay binario PAL para verificar): los emparejamientos de
funciones pequeñas pueden ser falsos. Usar los nombres como pista, nunca copiar su código
(el código de Smartkin/HAB3X no tiene licencia).

Entradas (descargadas por el usuario, en build/, que no se commitea):
- build/pal_syms.txt: el symbol_addrs.txt del repo PAL (~2.900 funciones con nombre).
- build/pal_src/{src,include}/ (opcional): su C++. Cada función que declara `RETAIL(FUN_xxx)` da
  nombre a una FUN_ del symbol_addrs (~5.400 más). Los métodos van como `Clase_Metodo`.
Salida: build/pal_ntsc_align.json con (dir_pal, nombre_pal, dir_ntsc, nombre_ntsc, tamaño) y
config/pal_names.tsv con las pistas.

Uso: tools/align_pal.py [--limit 0x2AF280] [--syms build/pal_syms.txt] [--cpp build/pal_src]
"""

from __future__ import annotations

import argparse
import difflib
import json
import re
from collections import Counter
from pathlib import Path

LINE = re.compile(r"(\w+) = (0x[0-9A-Fa-f]+); // type:func")
# `Nombre(args) [const] [override] RETAIL(FUN_xxx)` o `RETAIL_N32(...)`;
# args con un nivel de paréntesis.
RETAIL_DECL = re.compile(
    r"(~?[A-Za-z_]\w*(?:::~?\w+)*)\s*\((?:[^()]|\([^()]*\))*\)\s*(?:const\s*)?(?:override\s*)?"
    r"RETAIL(?:_N32)?\(FUN_([0-9A-Fa-f]{8})\)",
    re.S,
)
CLASS_OPEN = re.compile(r"^[ \t]*(?:class|struct)[ \t]+(\w+)[^;{(]*\{", re.M)


def _class_ranges(text: str) -> list[tuple[int, int, str]]:
    """(inicio, fin, nombre) de cada cuerpo de class/struct, por conteo de llaves."""
    ranges = []
    for m in CLASS_OPEN.finditer(text):
        depth, i = 0, m.end() - 1
        while i < len(text):
            if text[i] == "{":
                depth += 1
            elif text[i] == "}":
                depth -= 1
                if depth == 0:
                    break
            i += 1
        ranges.append((m.start(), i, m.group(1)))
    return ranges


def _identifier(raw: str, owner: str | None) -> str:
    parts = raw.split("::")
    if owner and len(parts) == 1:
        parts = [owner, *parts]
    # Constructor/destructor (`Clase::Clase`, `Clase::~Clase`): `Clase_ctor` / `Clase_dtor`.
    if len(parts) >= 2 and parts[-1].lstrip("~") == parts[-2]:
        parts[-1] = "dtor" if parts[-1].startswith("~") else "ctor"
    return "_".join(p.replace("~", "") for p in parts)


def cpp_names(cpp_dir: Path) -> dict[int, str]:
    """{dirección PAL: nombre} de las declaraciones RETAIL(FUN_xxx) del C++ PAL."""
    names: dict[int, str] = {}
    files = sorted(cpp_dir.rglob("*.h")) + sorted(cpp_dir.rglob("*.cpp"))
    for path in files:
        text = path.read_text(encoding="utf-8", errors="replace")
        classes = _class_ranges(text)
        for m in RETAIL_DECL.finditer(text):
            inner = [c for c in classes if c[0] <= m.start() <= c[1]]
            owner = max(inner, key=lambda c: c[0])[2] if inner else None
            names.setdefault(int(m.group(2), 16), _identifier(m.group(1), owner))
    return names


def load_pal(syms: Path, cpp_dir: Path | None) -> list[tuple[int, str, int | None]]:
    extra = cpp_names(cpp_dir) if cpp_dir and cpp_dir.is_dir() else {}
    pal = []
    for line in syms.read_text().splitlines():
        if m := LINE.match(line):
            addr, name = int(m.group(2), 16), m.group(1)
            from_cpp = name.startswith("FUN_") and addr in extra
            pal.append((addr, extra[addr] if from_cpp else name, from_cpp))
    pal.sort()
    # Sobrecargas o métodos homónimos: el nombre del C++ repetido lleva la dirección PAL
    # (los de symbol_addrs se conservan tal cual).
    count = Counter(n for _, n, _ in pal)
    pal = [(a, f"{n}_{a:08X}" if cpp and count[n] > 1 else n) for a, n, cpp in pal]
    print(f"nombres del C++ (RETAIL): {len(extra)}")
    return [
        (a, name, pal[i + 1][0] - a if i + 1 < len(pal) else None)
        for i, (a, name) in enumerate(pal)
    ]


def main() -> None:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawTextHelpFormatter)
    ap.add_argument("--limit", type=lambda s: int(s, 0), default=0x2AF280)
    ap.add_argument("--syms", type=Path, default=Path("build/pal_syms.txt"))
    ap.add_argument("--cpp", type=Path, default=Path("build/pal_src"))
    args = ap.parse_args()
    pal_rows = load_pal(args.syms, args.cpp)
    try:
        from tools.fn_db import open_db
    except ModuleNotFoundError:
        from fn_db import open_db  # type: ignore[no-redef]

    db = open_db(row_factory=None)
    ours = db.execute(
        "select addr, name, size from functions where addr<? order by addr", (args.limit,)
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
        "# Pistas de nombres del repo PAL comunitario (symbol_addrs + RETAIL del C++), emparejadas"
        " por tamaño (align_pal.py).",
        "# HIPÓTESIS sin verificar: no hay binario PAL. No renombrar funciones con esto.",
        header,
    ]
    for addr, name, pal_name, pal_addr, size, block, conf in rows:
        lines.append(f"{addr:#010x}\t{name}\t{pal_name}\t{pal_addr:#010x}\t{size}\t{block}\t{conf}")
    Path("config/pal_names.tsv").write_text("\n".join(lines) + "\n")
    by = Counter(r[6] for r in rows)
    print(f"pistas escritas: {len(rows)} ({', '.join(f'{k} {v}' for k, v in by.most_common())})")


if __name__ == "__main__":
    main()
