#!/usr/bin/env python3
"""Prepara el directorio base para decomp-permuter con base.c, target.o, compile.sh y settings.toml.

Uso:
    tools/permute_fn.py <func> [--run]

Ejemplo:
    tools/permute_fn.py func_00101538
    tools/permute_fn.py func_00101538 --run
"""

import os
import stat
import subprocess
import sys
from pathlib import Path

from m2c_fn import extract_function_asm

PROJECT_ROOT = Path(__file__).resolve().parent.parent
COMPILER_BIN = PROJECT_ROOT / "tools/ee-gcc"


def prepare_permuter_dir(func_name: str, out_dir: Path | None = None) -> Path:
    if out_dir is None:
        out_dir = PROJECT_ROOT / "nonmatchings" / func_name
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
    include_dir = Path("include").resolve()
    compile_sh = out_dir / "compile.sh"
    compile_script_content = f"""#!/usr/bin/env bash
set -euo pipefail
bash "{COMPILER_BIN}" -c -O2 -G8 -I"{include_dir}" "$1" -o "$3"
"""
    compile_sh.write_text(compile_script_content, encoding="utf-8")
    st = os.stat(compile_sh)
    os.chmod(compile_sh, st.st_mode | stat.S_IEXEC | stat.S_IXGRP | stat.S_IXOTH)

    # 3. Generar settings.toml
    settings_toml = out_dir / "settings.toml"
    settings_content = 'compiler_type = "gcc"\n'
    settings_toml.write_text(settings_content, encoding="utf-8")

    # 4. Generar base.c con m2c si no existe
    base_c = out_dir / "base.c"
    if not base_c.exists():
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
            # Reemplazar retorno desconocido "?" de m2c por void
            c_code = c_code.replace("? ", "void ")

        typedefs = (
            "typedef unsigned char u8;\n"
            "typedef unsigned short u16;\n"
            "typedef unsigned int u32;\n"
            "typedef unsigned long long u64;\n"
            "typedef signed char s8;\n"
            "typedef short s16;\n"
            "typedef int s32;\n"
            "typedef long long s64;\n"
            "typedef float f32;\n"
            "typedef double f64;\n\n"
        )
        c_code = typedefs + c_code
        base_c.write_text(c_code, encoding="utf-8")

    return out_dir


def main():
    if len(sys.argv) < 2 or sys.argv[1] in ("-h", "--help"):
        print(__doc__.strip())
        sys.exit(0 if len(sys.argv) > 1 else 1)

    func_name = sys.argv[1]
    run_permuter = "--run" in sys.argv

    if not COMPILER_BIN.exists():
        print(f"Error: no se encontró el compilador en {COMPILER_BIN}", file=sys.stderr)
        sys.exit(1)

    permuter_dir = prepare_permuter_dir(func_name)
    print(f"Directorio de permuter listo en: {permuter_dir}")
    print(f"  - {permuter_dir / 'target.o'}")
    print(f"  - {permuter_dir / 'compile.sh'}")
    print(f"  - {permuter_dir / 'settings.toml'}")
    print(f"  - {permuter_dir / 'base.c'}")

    permuter_script = PROJECT_ROOT / "tools/decomp-permuter/permuter.py"
    if not permuter_script.exists():
        print(f"Aviso: decomp-permuter no está en {permuter_script}", file=sys.stderr)
        return

    # Verificar que el entorno de permuter compile el base
    check_cmd = ["python3", str(permuter_script), "--debug", str(permuter_dir)]
    res = subprocess.run(check_cmd, capture_output=True, text=True)
    if res.returncode == 0:
        print("Comprobación --debug exitosa.")
        print(res.stdout.strip())
    else:
        print(f"Salida de comprobación permuter:\n{res.stdout.strip()}")
        if res.stderr:
            print(res.stderr.strip(), file=sys.stderr)

    if run_permuter:
        print("\nIniciando permuter...")
        cmd = ["python3", str(permuter_script), str(permuter_dir)]
        os.execvp("python3", cmd)


if __name__ == "__main__":
    main()
