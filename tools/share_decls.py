#!/usr/bin/env python3
"""Mueve a `include/decls.h` declaraciones top-level repetidas e idénticas entre segmentos.

Criterio conservador (no debe cambiar el código generado):
  - el símbolo se declara en 2+ archivos con exactamente la misma declaración (normalizada);
  - en cada archivo que lo menciona, la primera mención es esa declaración o su definición
    (así ninguna función ve un prototipo que antes no veía);
  - se excluyen declaraciones con __attribute__/__asm__ (trucos de matching deliberados).

Uso:
    tools/share_decls.py scan                 # informe
    tools/share_decls.py apply [--exclude S]  # escribe include/decls.h y limpia src/cod
"""

from __future__ import annotations

import argparse
import re
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "src" / "cod"
HEADER = ROOT / "include" / "decls.h"

DECL_RE = re.compile(
    r"^(?:extern\s+)?[A-Za-z_][\w\s\*]*?\b((?:func|D)_[0-9A-F]{8})\s*(\[[^\]]*\]|\([^;{}]*\))\s*;\s*$"
)
DEF_RE = re.compile(r"^[A-Za-z_][^;=]*?\b(func_[0-9A-F]{8})\s*\([^;]*\)\s*\{?\s*$")
SYM_RE = re.compile(r"\b((?:func|D)_[0-9A-F]{8})\b")


ALIASES = {
    "s32": "int",
    "u32": "unsigned int",
    "s16": "short",
    "u16": "unsigned short",
    "u8": "unsigned char",
    "f32": "float",
    "f64": "double",
    "s8": "signed char",
}


def norm(line: str) -> str:
    """Texto normalizado (solo espacios)."""
    return re.sub(r"\s+", " ", line.strip()).replace("( ", "(").replace(" )", ")")


def key(line: str) -> str:
    """Clave semántica: sin `extern` en funciones y con typedefs de common.h expandidos."""
    k = norm(line)
    for a, b in ALIASES.items():
        k = re.sub(rf"\b{a}\b", b, k)
    k = re.sub(r"\s*\*\s*", " *", k).replace("( ", "(")
    if "(" in k:
        k = re.sub(r"^extern ", "", k)
    return k


def top_level_lines(text: str) -> list[tuple[int, str, int]]:
    """(índice, línea, profundidad de llaves al inicio) por línea."""
    out = []
    depth = 0
    for i, line in enumerate(text.splitlines()):
        out.append((i, line, depth))
        code = re.sub(r'"[^"]*"', "", line)
        depth += code.count("{") - code.count("}")
    return out


def analyze() -> tuple[dict[str, str], dict[str, list[str]], dict[str, set[str]]]:  # noqa: C901
    decls: dict[str, dict[str, set[str]]] = defaultdict(lambda: defaultdict(set))
    first: dict[str, dict[str, str]] = defaultdict(
        dict
    )  # sym -> file -> 'decl:<n>' | 'def' | 'use'
    reasons: dict[str, list[str]] = defaultdict(list)
    texts: dict[str, set[str]] = defaultdict(set)
    for path in sorted(SRC.glob("*.c")):
        text = path.read_text(encoding="utf-8")
        for _, line, depth in top_level_lines(text):
            if "INCLUDE_ASM" in line or line.lstrip().startswith(("#", "/*", "*")):
                continue
            syms = SYM_RE.findall(line)
            if not syms:
                continue
            m = DECL_RE.match(line) if depth == 0 else None
            if m and "__attribute__" not in line and "__asm__" not in line:
                sym = m.group(1)
                decls[sym][path.name].add(key(line))
                texts[sym].add(norm(line))
                first[sym].setdefault(path.name, "decl:" + key(line))
                others = [s for s in syms if s != sym]
            else:
                d = DEF_RE.match(line) if depth == 0 else None
                if d:
                    first[d.group(1)].setdefault(path.name, "def")
                others = [s for s in syms if not (d and s == d.group(1))]
            for s in others:
                first[s].setdefault(path.name, "use")
    chosen: dict[str, str] = {}
    remove: dict[str, set[str]] = {}
    for sym, per_file in decls.items():
        forms = {f for fs in per_file.values() for f in fs}
        if len(per_file) < 2:
            continue
        if "def" in first[sym].values():
            reasons[sym].append("definida en C (su firma manda)")
            continue
        if len(forms) == 1:
            form = next(iter(forms))
            bad = [f for f, how in first[sym].items() if how != "decl:" + form]
            if bad:
                reasons[sym].append("usada antes de declararse en " + ",".join(bad))
                continue
            chosen[sym] = min(texts[sym], key=len)
            remove[sym] = set(texts[sym])
            continue
        # Fase 2: mismo tipo de retorno en todas las formas -> `R f();` (K&R) compartido.
        rets = {f.split(sym)[0].strip() for f in forms}
        params = " ".join(f.split(sym, 1)[1] for f in forms)
        if not sym.startswith("func_") or len(rets) != 1:
            reasons[sym].append(f"{len(forms)} formas distintas")
            continue
        if re.search(r"\b(char|short|float)\b(?!\s*\*)", params):
            reasons[sym].append("parámetros con promoción (char/short/float)")
            continue
        bad = [f for f, how in first[sym].items() if not how.startswith("decl:")]
        if bad:
            reasons[sym].append("usada antes de declararse en " + ",".join(bad))
            continue
        ret = next(iter(rets))
        knr = f"{ret}{'' if ret.endswith('*') else ' '}{sym}();"
        chosen[sym] = knr
        remove[sym] = {t for t in texts[sym] if key(t) == key(knr)}
    return chosen, reasons, remove


BASIC_RET = re.compile(
    r"^(?:(?:void|int|unsigned|signed|char|short|long|float|double)\s*)+\**$|^void \*+$"
)
PROMO_RE = re.compile(r"\b(char|short|float)\b(?!\s*\*)")


def ret_of(sym: str, k: str) -> str:
    return k.split(sym)[0].strip()


def analyze_unify(exclude: set[str]) -> tuple[dict[str, str], dict[str, set[str]]]:  # noqa: C901
    """Fase 3 (no conservadora; validar con la ROM): firmas en conflicto -> `R f();`.

    R es el retorno de la definición en C o, sin definición, el más frecuente. En los
    segmentos se quitan las declaraciones con otro retorno; quedan los prototipos con R.
    """
    in_header: set[str] = set()
    if HEADER.exists():
        in_header = set(SYM_RE.findall(HEADER.read_text(encoding="utf-8")))
    forms: dict[str, dict[str, set[str]]] = defaultdict(lambda: defaultdict(set))
    files: dict[str, set[str]] = defaultdict(set)
    defs: dict[str, str] = {}
    for path in sorted(SRC.glob("*.c")):
        for _, line, depth in top_level_lines(path.read_text(encoding="utf-8")):
            if depth or "INCLUDE_ASM" in line or "__attribute__" in line or "__asm__" in line:
                continue
            m = DECL_RE.match(line)
            if m and m.group(1).startswith("func_"):
                forms[m.group(1)][key(line)].add(norm(line))
                files[m.group(1)].add(path.name)
                continue
            d = DEF_RE.match(line)
            if d:
                defs.setdefault(d.group(1), norm(line))
                files[d.group(1)].add(path.name)
    chosen: dict[str, str] = {}
    remove: dict[str, set[str]] = {}
    for sym, fk in forms.items():
        if sym in in_header or sym in exclude or len(files[sym]) < 2:
            continue
        if sym in defs:
            dk = key(defs[sym].rstrip("{ ").strip() + ";")
            if "static" in dk or "inline" in dk or PROMO_RE.search(dk.split(sym, 1)[1]):
                continue
            ret = ret_of(sym, dk)
        else:
            count: dict[str, int] = defaultdict(int)
            for k, ts in fk.items():
                count[ret_of(sym, k)] += len(ts)
            ret = max(sorted(count), key=lambda r: count[r])
        if not BASIC_RET.match(ret):
            continue
        same = [k for k in fk if ret_of(sym, k) == ret]
        if any(PROMO_RE.search(k.split(sym, 1)[1]) for k in same):
            continue
        knr = f"{ret}{'' if ret.endswith('*') else ' '}{sym}();"
        chosen[sym] = knr
        remove[sym] = {
            t for k, ts in fk.items() if ret_of(sym, k) != ret or k == key(knr) for t in ts
        }
    return chosen, remove


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=["scan", "apply", "unify"])
    ap.add_argument("--exclude", nargs="*", default=[])
    args = ap.parse_args()
    if args.cmd == "unify":
        chosen, remove = analyze_unify(set(args.exclude))
        reasons: dict[str, list[str]] = {}
    else:
        chosen, reasons, remove = analyze()
    for s in args.exclude:
        chosen.pop(s, None)
    print(f"compartibles: {len(chosen)}; descartados: {len(reasons)}")
    if args.cmd == "scan":
        for sym, why in sorted(reasons.items())[:40]:
            print(f"  {sym}: {'; '.join(why)}")
        return
    prev = []
    if HEADER.exists():
        prev = [ln for ln in HEADER.read_text(encoding="utf-8").splitlines() if DECL_RE.match(ln)]
    lines = set(prev) | set(chosen.values())
    funcs = sorted(ln for ln in lines if DECL_RE.match(ln).group(1).startswith("func_"))
    data = sorted(ln for ln in lines if DECL_RE.match(ln).group(1).startswith("D_"))
    HEADER.write_text(
        "#ifndef DECLS_H\n#define DECLS_H\n\n"
        "/* Declaraciones compartidas entre segmentos de src/cod\n"
        " * (generado por tools/share_decls.py).\n"
        " * Prototipos K&R `R f();` donde las firmas de los segmentos difieren. */\n\n"
        "/* Datos */\n"
        + "\n".join(data)
        + "\n\n/* Funciones */\n"
        + "\n".join(funcs)
        + "\n\n#endif /* DECLS_H */\n",
        encoding="utf-8",
    )
    wanted = {t for s in chosen for t in remove[s]}
    removed = 0
    for path in sorted(SRC.glob("*.c")):
        lines = path.read_text(encoding="utf-8").splitlines(keepends=True)
        keep = []
        for (_, line, depth), raw in zip(top_level_lines("".join(lines)), lines, strict=True):
            if depth == 0 and norm(line) in wanted:
                removed += 1
                continue
            keep.append(raw)
        path.write_text("".join(keep), encoding="utf-8")
    print(
        f"header: {HEADER.relative_to(ROOT)} ({len(data)} datos, {len(funcs)} funciones);"
        f" {removed} líneas quitadas"
    )


if __name__ == "__main__":
    main()
