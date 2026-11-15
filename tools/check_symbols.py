#!/usr/bin/env python3
"""Validación estática de símbolos y prototipos (apta para CI, sin ROM).

Comprueba:
1. config/symbol_addrs.txt: sin nombres duplicados ni direcciones duplicadas.
2. src/cod/*.c: sin definiciones de función duplicadas ni INCLUDE_ASM duplicados.
3. src/cod/*.c: sin declaraciones `extern` de funciones con firmas conflictivas entre TUs.
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_SYMS = ROOT / "config" / "symbol_addrs.txt"
DEFAULT_SRC = ROOT / "src" / "cod"

SYM_LINE_RE = re.compile(r"^\s*([A-Za-z_.$][A-Za-z0-9_.$]*)\s*=\s*(0x[0-9A-Fa-f]+)\s*;")
INCLUDE_ASM_RE = re.compile(r'INCLUDE_ASM\s*\(\s*"[^"]+"\s*,\s*([A-Za-z0-9_]+)\s*\)')
EXTERN_FN_RE = re.compile(
    r"^\s*extern\s+([A-Za-z0-9_*\s]+?)\s+([A-Za-z_][A-Za-z0-9_]*)\s*\(([^;{}]*)\)\s*;",
    re.MULTILINE,
)
FN_DEF_RE = re.compile(
    r"^(?:static\s+)?[A-Za-z_][A-Za-z0-9_*\s]*?\b(func_[0-9A-Fa-f]{8})\s*\([^;{}]*\)\s*\{",
    re.MULTILINE,
)


def _norm_ws(text: str) -> str:
    return " ".join(text.split())


def check_symbol_addrs(path: Path) -> list[str]:
    errors: list[str] = []
    if not path.is_file():
        return [f"no existe {path}"]

    seen_names: dict[str, int] = {}
    seen_addrs: dict[int, tuple[str, int]] = {}

    for lineno, raw in enumerate(path.read_text(encoding="utf-8").splitlines(), 1):
        line = raw.split("//", 1)[0].strip()
        if not line:
            continue
        m = SYM_LINE_RE.match(line)
        if not m:
            continue
        name, addr_str = m.group(1), m.group(2)
        addr = int(addr_str, 16)
        if name in seen_names:
            errors.append(
                f"{path.name}:{lineno}: símbolo duplicado '{name}' (ya en línea {seen_names[name]})"
            )
        else:
            seen_names[name] = lineno

        if addr in seen_addrs:
            prev_name, prev_line = seen_addrs[addr]
            errors.append(
                f"{path.name}:{lineno}: dirección duplicada 0x{addr:08X} para '{name}' "
                f"(ya usada por '{prev_name}' en línea {prev_line})"
            )
        else:
            seen_addrs[addr] = (name, lineno)
    return errors


def check_src_consistency(src_dir: Path) -> tuple[list[str], list[str]]:
    errors: list[str] = []
    warnings: list[str] = []
    if not src_dir.is_dir():
        return errors, warnings

    defs: dict[str, str] = {}
    externs: dict[str, dict[str, list[str]]] = {}

    for c_file in sorted(src_dir.glob("*.c")):
        text = c_file.read_text(encoding="utf-8", errors="replace")
        rel_name = c_file.name

        for fn_name in INCLUDE_ASM_RE.findall(text):
            if fn_name in defs:
                errors.append(
                    f"definición duplicada '{fn_name}' en {rel_name} (ya en {defs[fn_name]})"
                )
            else:
                defs[fn_name] = rel_name

        for m in FN_DEF_RE.finditer(text):
            fn_name = m.group(1)
            if fn_name in defs:
                errors.append(
                    f"definición duplicada '{fn_name}' en {rel_name} (ya en {defs[fn_name]})"
                )
            else:
                defs[fn_name] = rel_name

        for m in EXTERN_FN_RE.finditer(text):
            ret = _norm_ws(m.group(1))
            name = m.group(2)
            params_raw = m.group(3).strip()
            n_params = 0 if params_raw in ("", "void") else len(params_raw.split(","))
            sig = f"{ret} ({n_params} args)"
            externs.setdefault(name, {}).setdefault(sig, []).append(rel_name)

    for name, sigs in sorted(externs.items()):
        if len(sigs) > 1:
            detail = "; ".join(f"{sig} en {', '.join(files)}" for sig, files in sigs.items())
            warnings.append(f"extern conflictivo para '{name}': {detail}")

    return errors, warnings


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--syms", type=Path, default=DEFAULT_SYMS)
    parser.add_argument("--src", type=Path, default=DEFAULT_SRC)
    parser.add_argument(
        "--strict-externs",
        action="store_true",
        help="Tratar externs conflictivos como error",
    )
    args = parser.parse_args(argv)

    errors = check_symbol_addrs(args.syms)
    src_errors, warnings = check_src_consistency(args.src)
    errors.extend(src_errors)

    for w in warnings:
        prefix = "FAIL" if args.strict_externs else "WARN"
        print(f"{prefix}: {w}", file=sys.stderr)
    if args.strict_externs and warnings:
        errors.extend(warnings)

    if errors:
        for e in errors:
            print(f"FAIL: {e}", file=sys.stderr)
        return 1

    print(f"OK: símbolos y fuentes consistentes ({len(warnings)} avisos de extern)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
