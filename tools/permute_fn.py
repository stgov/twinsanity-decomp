#!/usr/bin/env python3
"""Prepara el directorio base para decomp-permuter con base.c, target.o, compile.sh y settings.toml.

Uso:
    tools/permute_fn.py <func> [--src borrador.c] [--run] [-j N] [--timeout SEG]

Ejemplo:
    tools/permute_fn.py func_00101538
    tools/permute_fn.py func_00101538 --src scratch/borrador.c --run -j 16 --timeout 45
"""

from __future__ import annotations

import argparse
import os
import re
import stat
import subprocess
import sys
from pathlib import Path

from m2c_fn import extract_function_asm

PROJECT_ROOT = Path(__file__).resolve().parent.parent
COMPILER_BIN = PROJECT_ROOT / "tools/ee-gcc"

DEFAULT_TYPEDEFS = (
    "typedef unsigned char u8;\n"
    "typedef unsigned short u16;\n"
    "typedef unsigned int u32;\n"
    "typedef unsigned long long u64;\n"
    "typedef signed char s8;\n"
    "typedef short s16;\n"
    "typedef int s32;\n"
    "typedef long long s64;\n"
    "typedef float f32;\n"
    "typedef double f64;\n"
    "typedef int s128 __attribute__((mode(TI)));\n"
    "typedef unsigned int u128 __attribute__((mode(TI)));\n\n"
)


TI_TYPEDEF_RE = re.compile(r"typedef (?:unsigned )?int (\w+) __attribute__\(\(mode\(TI\)\)\);")


def prepare_permuter_dir(
    func_name: str,
    out_dir: Path | None = None,
    src_file: Path | None = None,
) -> Path:
    if out_dir is None:
        out_dir = PROJECT_ROOT / "build" / "nonmatchings" / func_name
    out_dir.mkdir(parents=True, exist_ok=True)

    # 1. Extraer y ensamblar target.s -> target.o
    asm_code, _ = extract_function_asm(func_name)
    target_s = out_dir / "target.s"
    target_s.write_text(asm_code, encoding="utf-8")

    target_o = out_dir / "target.o"
    as_cmd = [
        "mipsel-linux-gnu-as",
        "-march=r5900",
        "-EL",
        "-G8",
        "-mabi=eabi",
        f"-I{PROJECT_ROOT / 'include'}",
        str(target_s),
        "-o",
        str(target_o),
    ]
    res_as = subprocess.run(as_cmd, capture_output=True, text=True)
    if res_as.returncode != 0:
        raise RuntimeError(f"Fallo al ensamblar target.s:\n{res_as.stderr}")

    # 2. Generar compile.sh (decomp-permuter invoca: ./compile.sh input.c -o output.o)
    include_dir = (PROJECT_ROOT / "include").resolve()
    compile_sh = out_dir / "compile.sh"
    # decomp-permuter (pycparser) descarta __attribute__((mode(TI))) de los typedef: sin esto los
    # stores de 128 bits (sq) desaparecen del candidato. compile.sh lo restaura con sed.
    ti_names = set(TI_TYPEDEF_RE.findall(DEFAULT_TYPEDEFS))
    if src_file is not None:
        ti_names |= set(TI_TYPEDEF_RE.findall(src_file.read_text(encoding="utf-8")))
    ti_alt = "|".join(sorted(ti_names))
    compile_script_content = (
        "#!/usr/bin/env bash\n"
        "set -euo pipefail\n"
        'tmp="$(mktemp --suffix=.c)"\n'
        "trap 'rm -f \"$tmp\"' EXIT\n"
        f"sed -E 's/^(typedef (unsigned )?int ({ti_alt}));/\\1 __attribute__((mode(TI)));/' "
        '"$1" >"$tmp"\n'
        f'bash "{COMPILER_BIN}" -c -O2 -G8 -fopt-stack -I"{include_dir}" "$tmp" -o "$3"\n'
    )
    compile_sh.write_text(compile_script_content, encoding="utf-8")
    st = os.stat(compile_sh)
    os.chmod(compile_sh, st.st_mode | stat.S_IEXEC | stat.S_IXGRP | stat.S_IXOTH)

    # 3. Generar settings.toml
    settings_toml = out_dir / "settings.toml"
    settings_content = f'func_name = "{func_name}"\ncompiler_type = "gcc"\n'
    settings_toml.write_text(settings_content, encoding="utf-8")

    # 4. Generar o actualizar base.c
    base_c = out_dir / "base.c"
    if src_file is not None:
        c_code = src_file.read_text(encoding="utf-8")
        has_common = "common.h" in c_code
        has_u8 = bool(re.search(r"\btypedef\b.*\bu8\b", c_code))
        if not has_common and not has_u8:
            c_code = DEFAULT_TYPEDEFS + c_code
        if re.search(r'^\s*#\s*include\s+"', c_code, re.M):
            # decomp-permuter preprocesa base.c con `cpp -nostdinc` sin `-I include`: los
            # `#include "common.h"` de los borradores fallan. Se expanden aquí.
            res_cpp = subprocess.run(
                ["cpp", "-P", "-nostdinc", "-I", str(include_dir), "-"],
                input=c_code,
                capture_output=True,
                text=True,
            )
            if res_cpp.returncode == 0:
                c_code = res_cpp.stdout
        base_c.write_text(c_code, encoding="utf-8")
    elif not base_c.exists():
        cmd_m2c = [
            "uv",
            "run",
            "m2c",
            "--target",
            "mipsee-gcc-c",
            str(target_s),
            "-f",
            func_name,
        ]
        res_m2c = subprocess.run(cmd_m2c, capture_output=True, text=True)
        c_code = res_m2c.stdout if res_m2c.returncode == 0 else ""
        if not c_code or "Decompilation failure" in c_code:
            c_code = f"void {func_name}() {{\n}}\n"
        else:
            c_code = c_code.replace("? ", "void ")
            # Parámetros de tipo desconocido en prototipos (`f(s32, ?);`): pycparser no los acepta.
            c_code = re.sub(r"\?(?=\s*[,)])", "s32", c_code)
        base_c.write_text(DEFAULT_TYPEDEFS + c_code, encoding="utf-8")

    return out_dir


def _cleanup_debug_artifacts() -> None:
    for name in ("debug_source.c", "debug_compiled_object.o"):
        path = Path.cwd() / name
        if path.exists():
            path.unlink()


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("func", help="Nombre de la función (p. ej. func_00101538)")
    parser.add_argument("--src", type=Path, help="Archivo .c borrador para usar como base.c")
    parser.add_argument("--run", action="store_true", help="Ejecutar decomp-permuter tras --debug")
    parser.add_argument(
        "-j",
        "--jobs",
        type=int,
        default=8,
        help="Número de hilos para permuter.py (defecto: 8)",
    )
    parser.add_argument(
        "--timeout",
        type=int,
        default=0,
        help="Segundos máximos al ejecutar --run (0 = sin límite)",
    )
    return parser


def main(argv: list[str] | None = None) -> int:
    parser = build_parser()
    args = parser.parse_args(argv)

    if not COMPILER_BIN.exists():
        print(f"Error: no se encontró el compilador en {COMPILER_BIN}", file=sys.stderr)
        return 1

    if args.src is not None and not args.src.is_file():
        print(f"Error: no existe el archivo --src '{args.src}'", file=sys.stderr)
        return 1

    permuter_dir = prepare_permuter_dir(args.func, src_file=args.src)
    print(f"Directorio de permuter listo en: {permuter_dir}")
    print(f"  - {permuter_dir / 'target.o'}")
    print(f"  - {permuter_dir / 'compile.sh'}")
    print(f"  - {permuter_dir / 'settings.toml'}")
    print(f"  - {permuter_dir / 'base.c'}")

    permuter_script = PROJECT_ROOT / "tools/decomp-permuter/permuter.py"
    if not permuter_script.exists():
        print(f"Aviso: decomp-permuter no está en {permuter_script}", file=sys.stderr)
        return 0

    check_cmd = ["uv", "run", "python", str(permuter_script), "--debug", str(permuter_dir)]
    try:
        res = subprocess.run(check_cmd, capture_output=True, text=True)
    finally:
        _cleanup_debug_artifacts()

    if res.returncode == 0:
        print("Comprobación --debug exitosa.")
        print(res.stdout.strip())
    else:
        print(f"Salida de comprobación permuter:\n{res.stdout.strip()}")
        if res.stderr:
            print(res.stderr.strip(), file=sys.stderr)
        return res.returncode

    if args.run:
        print("\nIniciando permuter...")
        cmd = ["uv", "run", "python", str(permuter_script), "-j", str(args.jobs)]
        if args.timeout > 0:
            cmd = ["timeout", f"{args.timeout}s", *cmd, "--stop-on-zero", "--better-only"]
        cmd.append(str(permuter_dir))
        run_res = subprocess.run(cmd)
        if args.timeout > 0 and run_res.returncode == 124:
            print(f"\nPermuter detenido al cumplirse --timeout={args.timeout}s.")
            return 0
        return run_res.returncode

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
