#!/usr/bin/env python3
"""Validación estática de símbolos y prototipos (apta para CI, sin ROM).

Comprueba:
1. config/symbol_addrs.txt: sin nombres duplicados ni direcciones duplicadas.
2. src/cod/*.c: sin definiciones de función duplicadas ni INCLUDE_ASM duplicados.
3. src/cod/*.c: sin declaraciones `extern` de funciones con firmas conflictivas entre TUs.
4. config/attempts.tsv: formato válido, orden por dirección y cada `name` existente.
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_SYMS = ROOT / "config" / "symbol_addrs.txt"
DEFAULT_SRC = ROOT / "src" / "cod"
DEFAULT_ATTEMPTS = ROOT / "config" / "attempts.tsv"

ATTEMPTS_COLUMNS = (
    "addr",
    "name",
    "status",
    "best_score",
    "attempts",
    "last_date",
    "branch",
    "note_slug",
    "fuzzy_pct",
    "scratch",
)
ATTEMPTS_STATUSES = ("stuck", "matched")
SCRATCH_RE = re.compile(r"^(-|https://decomp\.me/scratch/\w+)$")
FUZZY_RE = re.compile(r"^(-|\d{1,3}(\.\d+)?)$")
TAB = chr(9)
ADDR_RE = re.compile(r"^0x[0-9A-F]{8}$")
FUNC_NAME_RE = re.compile(r"^func_([0-9A-Fa-f]{8})$")
DATE_RE = re.compile(r"^\d{4}-\d{2}-\d{2}$")
SLUG_RE = re.compile(r"^[A-Za-z0-9._/-]+$")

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


def load_symbol_names(path: Path) -> dict[str, int]:
    names: dict[str, int] = {}
    if not path.is_file():
        return names
    for raw in path.read_text(encoding="utf-8").splitlines():
        m = SYM_LINE_RE.match(raw.split("//", 1)[0].strip())
        if m:
            names.setdefault(m.group(1), int(m.group(2), 16))
    return names


def load_src_function_names(src_dir: Path) -> set[str]:
    names: set[str] = set()
    if not src_dir.is_dir():
        return names
    for c_file in src_dir.glob("*.c"):
        text = c_file.read_text(encoding="utf-8", errors="replace")
        names.update(INCLUDE_ASM_RE.findall(text))
        names.update(m.group(1) for m in FN_DEF_RE.finditer(text))
    return names


def check_attempts(path: Path, syms: dict[str, int], src_names: set[str]) -> list[str]:
    """Valida config/attempts.tsv (lo escribe tools/fn_db.py: record_attempt)."""
    if not path.is_file():
        return []
    errors: list[str] = []
    lines = path.read_text(encoding="utf-8").splitlines()
    if not lines or tuple(lines[0].split(TAB)) != ATTEMPTS_COLUMNS:
        return [f"{path.name}:1: cabecera esperada: {' '.join(ATTEMPTS_COLUMNS)} (tabuladores)"]

    prev_addr = -1
    for lineno, raw in enumerate(lines[1:], 2):
        where = f"{path.name}:{lineno}"
        fields = raw.split(TAB)
        if len(fields) != len(ATTEMPTS_COLUMNS):
            errors.append(f"{where}: {len(fields)} columnas, se esperaban {len(ATTEMPTS_COLUMNS)}")
            continue
        addr_s, name, status, best, attempts, date, branch, slug, fuzzy, scratch = fields
        if not FUZZY_RE.match(fuzzy) or (fuzzy != "-" and float(fuzzy) > 100):
            errors.append(f"{where}: fuzzy_pct '{fuzzy}' debe ser 0-100 o '-'")
        if not SCRATCH_RE.match(scratch):
            errors.append(f"{where}: scratch '{scratch}' debe ser una URL de decomp.me o '-'")
        if not ADDR_RE.match(addr_s):
            errors.append(f"{where}: addr '{addr_s}' no tiene formato 0xXXXXXXXX")
            continue
        addr = int(addr_s, 16)
        if addr <= prev_addr:
            errors.append(f"{where}: 0x{addr:08X} desordenada o duplicada (debe ir creciente)")
        prev_addr = max(prev_addr, addr)

        m = FUNC_NAME_RE.match(name)
        if m and int(m.group(1), 16) != addr:
            errors.append(f"{where}: '{name}' no corresponde a la dirección 0x{addr:08X}")
        if name in syms and syms[name] != addr:
            errors.append(
                f"{where}: '{name}' está en symbol_addrs.txt con 0x{syms[name]:08X}, "
                f"no 0x{addr:08X}"
            )
        if name not in syms and name not in src_names:
            errors.append(f"{where}: la función '{name}' no existe en src/ ni en symbol_addrs.txt")

        if status not in ATTEMPTS_STATUSES:
            errors.append(f"{where}: status '{status}' inválido ({'/'.join(ATTEMPTS_STATUSES)})")
        if best != "-" and not best.isdigit():
            errors.append(f"{where}: best_score '{best}' debe ser entero >= 0 o '-'")
        if not attempts.isdigit():
            errors.append(f"{where}: attempts '{attempts}' debe ser entero >= 0")
        if date != "-" and not DATE_RE.match(date):
            errors.append(f"{where}: last_date '{date}' debe ser AAAA-MM-DD o '-'")
        for col, val in (("branch", branch), ("note_slug", slug)):
            if not SLUG_RE.match(val):
                errors.append(f"{where}: {col} '{val}' vacío o con caracteres inválidos")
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
    parser.add_argument("--attempts", type=Path, default=DEFAULT_ATTEMPTS)
    parser.add_argument(
        "--strict-externs",
        action="store_true",
        help="Tratar externs conflictivos como error",
    )
    args = parser.parse_args(argv)

    errors = check_symbol_addrs(args.syms)
    src_errors, warnings = check_src_consistency(args.src)
    errors.extend(src_errors)
    errors.extend(
        check_attempts(
            args.attempts, load_symbol_names(args.syms), load_src_function_names(args.src)
        )
    )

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
