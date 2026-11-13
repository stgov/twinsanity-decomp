#!/usr/bin/env python3
"""Genera código C inicial para una función usando m2c sobre el asm extraído de asm/.

Uso:
    tools/m2c_fn.py <func> [opciones_m2c]

Ejemplo:
    tools/m2c_fn.py func_001014B8
"""

import os
import subprocess
import sys
import tempfile
from pathlib import Path


def extract_function_asm(func_name: str) -> tuple[str, Path]:
    """Busca y extrae el bloque de ensamblado de la función en asm/."""
    asm_dir = Path("asm")
    direct_candidates = list(asm_dir.glob(f"nonmatchings/*/*/{func_name}.s")) + list(
        asm_dir.glob(f"*/*/{func_name}.s")
    )
    seen: set[Path] = set()
    candidates: list[Path] = []
    for path in direct_candidates:
        if path not in seen:
            seen.add(path)
            candidates.append(path)
    for path in asm_dir.rglob("*.s"):
        if path not in seen:
            seen.add(path)
            candidates.append(path)

    for s_file in candidates:
        try:
            content = s_file.read_text(encoding="utf-8", errors="replace")
        except Exception:
            continue
        target_start = f"glabel {func_name}\n"
        if target_start not in content:
            # Probar también con espacios o tabs
            target_start = f"glabel {func_name}"
            if target_start not in content:
                continue

        lines = content.splitlines(keepends=True)
        in_func = False
        func_lines = []
        for line in lines:
            if f"glabel {func_name}" in line:
                in_func = True
            if in_func:
                func_lines.append(line)
                if f"endlabel {func_name}" in line:
                    break

        if func_lines:
            header = [
                '.include "macro.inc"\n',
                ".set noat\n",
                ".set noreorder\n",
                '.section .text, "ax"\n\n',
            ]
            return "".join(header + func_lines), s_file

    raise ValueError(f"No se encontró la función '{func_name}' en {asm_dir}")


def main():
    if len(sys.argv) < 2 or sys.argv[1] in ("-h", "--help"):
        print(__doc__.strip())
        sys.exit(0 if len(sys.argv) > 1 else 1)

    func_name = sys.argv[1]
    extra_args = sys.argv[2:]

    try:
        asm_code, src_file = extract_function_asm(func_name)
    except ValueError as e:
        print(f"Error: {e}", file=sys.stderr)
        sys.exit(1)

    with tempfile.NamedTemporaryFile("w", suffix=".s", delete=False, encoding="utf-8") as tf:
        tf.write(asm_code)
        temp_path = tf.name

    try:
        cmd = [
            "uv",
            "run",
            "m2c",
            "--target",
            "mipsee-gcc-c",
            temp_path,
            "-f",
            func_name,
            *extra_args,
        ]
        res = subprocess.run(cmd, capture_output=True, text=True)
        if res.returncode != 0:
            print(res.stderr, file=sys.stderr)
            if res.stdout:
                print(res.stdout)
            sys.exit(res.returncode)
        print(res.stdout, end="")
    finally:
        if os.path.exists(temp_path):
            os.remove(temp_path)


if __name__ == "__main__":
    main()
