#!/usr/bin/env python3
"""Renombra funciones func_XXXXXXXX con el nombre PAL de config/pal_names.tsv (confianza alta).

Hace tres cosas, todas verificables con `make split && make build && make verify`:
  1. Añade `Nombre = 0xADDR; // type:func size:0xN` a config/symbol_addrs.txt.
  2. Sustituye `func_XXXXXXXX` por `Nombre` en src/ e include/ (palabra completa).
  3. Lista las referencias en tools/ y docs/ para revisión manual (no las toca).

Por defecto solo simula (dry-run). Con --apply escribe los cambios. El asm de asm/ es generado:
después hay que borrar asm/nonmatchings y ejecutar `make split`.

Los nombres son hipótesis por tamaño (ver docs/NOTES.md); el renombrado no altera el binario:
`make verify` debe seguir dando el mismo SHA1.

Uso: tools/rename_pal.py [--apply] [--min-confianza alta|media]
"""

import argparse
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
TABLE = ROOT / "config" / "pal_names.tsv"
SYMBOLS = ROOT / "config" / "symbol_addrs.txt"
LEVELS = {"alta": 0, "media": 1, "baja": 2}
SECTION = "// Nombres PAL (hipótesis por tamaño, ver docs/NOTES.md; generado por rename_pal.py)"


def load_mapping(min_level: str) -> dict[str, tuple[str, int, int]]:
    """old func name -> (nuevo nombre, dirección, tamaño)."""
    mapping: dict[str, tuple[str, int, int]] = {}
    lines = [ln for ln in TABLE.read_text().splitlines() if ln and not ln.startswith("#")]
    header = lines[0].split("\t")
    for line in lines[1:]:
        row = dict(zip(header, line.split("\t"), strict=True))
        if LEVELS[row["confianza"]] > LEVELS[min_level]:
            continue
        addr = int(row["ntsc_addr"], 16)
        old = f"func_{addr:08X}"
        mapping[old] = (row["pal_name"], addr, int(row["size"]))
    return mapping


def check_unique(mapping: dict[str, tuple[str, int, int]]) -> None:
    names = [v[0] for v in mapping.values()]
    dup = {n for n in names if names.count(n) > 1}
    if dup:
        raise SystemExit(f"nombres duplicados: {sorted(dup)[:5]}")
    existing = SYMBOLS.read_text()
    clash = [n for n in names if re.search(rf"^{re.escape(n)}\s*=", existing, re.M)]
    if clash:
        raise SystemExit(f"ya existen en symbol_addrs.txt: {clash[:5]}")


def rewrite_sources(mapping: dict[str, tuple[str, int, int]], apply: bool) -> int:
    pattern = re.compile(r"\bfunc_[0-9A-F]{8}\b")
    total = 0
    for path in sorted([*ROOT.glob("src/**/*.c"), *ROOT.glob("include/**/*.h")]):
        text = path.read_text()

        def sub(m: re.Match[str]) -> str:
            hit = mapping.get(m.group(0))
            return hit[0] if hit else m.group(0)

        new = pattern.sub(sub, text)
        if new != text:
            total += sum(1 for m in pattern.finditer(text) if m.group(0) in mapping)
            if apply:
                path.write_text(new)
    return total


def add_symbols(mapping: dict[str, tuple[str, int, int]], apply: bool) -> None:
    lines = [SECTION]
    for new, addr, size in sorted(mapping.values(), key=lambda v: v[1]):
        lines.append(f"{new} = {addr:#010x}; // type:func size:{size:#x}")
    if apply:
        text = SYMBOLS.read_text().rstrip("\n")
        SYMBOLS.write_text(text + "\n\n" + "\n".join(lines) + "\n")


def report_external(mapping: dict[str, tuple[str, int, int]]) -> None:
    pattern = re.compile(r"\bfunc_[0-9A-F]{8}\b")
    for sub in ("tools", "docs", "config"):
        for path in sorted((ROOT / sub).rglob("*")):
            if not path.is_file() or path.suffix not in {".py", ".md", ".yaml", ".sh"}:
                continue
            hits = {h for h in pattern.findall(path.read_text()) if h in mapping}
            if hits:
                print(f"  referencia (no tocada): {path.relative_to(ROOT)} -> {sorted(hits)[:4]}")


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("--apply", action="store_true")
    parser.add_argument("--min-confianza", default="alta", choices=list(LEVELS))
    args = parser.parse_args()
    mapping = load_mapping(args.min_confianza)
    check_unique(mapping)
    refs = rewrite_sources(mapping, args.apply)
    add_symbols(mapping, args.apply)
    modo = "APLICADO" if args.apply else "simulación"
    print(f"{modo}: {len(mapping)} funciones, {refs} referencias en src/ e include/")
    report_external(mapping)


if __name__ == "__main__":
    main()
