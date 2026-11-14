#!/usr/bin/env python3
"""Genera build.ninja a partir de las salidas de splat (build/SLUS_209.09.d y asm/)."""

from __future__ import annotations

import json
import re
import sys
from pathlib import Path

import ninja_syntax

ROOT = Path(__file__).parent.resolve()
ASM_DIR = ROOT / "asm"
BUILD_DIR = ROOT / "build"
CONFIG_DIR = ROOT / "config"

BASENAME = "SLUS_209.09"
DEPFILE_PATH = BUILD_DIR / f"{BASENAME}.d"
LD_SCRIPT = BUILD_DIR / f"{BASENAME}.ld"
LD_EXTRA = CONFIG_DIR / "linker_script_extra.ld"
UNDEF_FUNCS = BUILD_DIR / "undefined_funcs_auto.txt"
UNDEF_SYMS = BUILD_DIR / "undefined_syms_auto.txt"
ELF_PATH = BUILD_DIR / f"{BASENAME}.elf"
ROM_PATH = BUILD_DIR / f"{BASENAME}.rom"
MAP_PATH = BUILD_DIR / f"{BASENAME}.map"
OBJDIFF_PATH = ROOT / "objdiff.json"
# Objetos "esperados" (target) para objdiff: se generan con un build solo-asm del mismo split.
EXPECTED_DIR = "expected"

INCBIN_RE = re.compile(r'\.incbin\s+"([^"]+)"')
INCLUDE_ASM_RE = re.compile(r'INCLUDE_ASM\s*\(\s*"([^"]+)"\s*,\s*([a-zA-Z0-9_]+)\s*\)')


def rel(path: Path) -> str:
    return path.relative_to(ROOT).as_posix()


def parse_splat_depfile(depfile: Path) -> list[Path]:
    """Extrae la lista ordenada de objetos (.o) desde build/SLUS_209.09.d."""
    if not depfile.is_file():
        print(
            f"Error: no existe {rel(depfile)}. Ejecuta 'make split' primero.",
            file=sys.stderr,
        )
        sys.exit(1)

    objects: list[Path] = []
    in_elf_rule = False
    for raw_line in depfile.read_text(encoding="utf-8").splitlines():
        line = raw_line.strip()
        if line.startswith(f"build/{BASENAME}.elf:"):
            in_elf_rule = True
            line = line.split(":", 1)[1].strip()
        if not in_elf_rule:
            continue
        cont = line.endswith("\\")
        if cont:
            line = line[:-1].strip()
        for token in line.split():
            if token.endswith(".o"):
                objects.append(ROOT / token)
        if not cont:
            break
    return objects


def find_incbins(asm_file: Path) -> list[str]:
    """Detecta rutas referenciadas con .incbin para declararlas como implícitas en ninja."""
    incbins: list[str] = []
    with asm_file.open(encoding="utf-8", errors="replace") as fh:
        for line in fh:
            if ".incbin" in line:
                match = INCBIN_RE.search(line)
                if match:
                    incbins.append(match.group(1))
    return incbins


def find_included_asms(c_file: Path) -> list[str]:
    """Detecta archivos asm referenciados por INCLUDE_ASM en fuentes C."""
    asms: list[str] = []
    with c_file.open(encoding="utf-8", errors="replace") as fh:
        for line in fh:
            if "INCLUDE_ASM" in line:
                match = INCLUDE_ASM_RE.search(line)
                if match:
                    folder, name = match.group(1), match.group(2)
                    asms.append(f"{folder}/{name}.s")
    return asms


def build_objdiff_config(c_units: list[str], expected_dir: str = EXPECTED_DIR) -> dict:
    """Construye objdiff.json: una unidad por archivo C (los .s ya coinciden por construcción).

    `c_units` son rutas de objeto relativas al repo (p. ej. build/src/cod/151170.c.o).
    base_path = nuestro objeto compilado; target_path = objeto del build solo-asm en
    `expected_dir`, con la misma ruta relativa.
    """
    units = []
    for obj in sorted(c_units):
        src = obj.removeprefix("build/")
        for suffix in (".c.o", ".o"):
            if src.endswith(suffix):
                src = src[: -len(suffix)]
                break
        units.append(
            {
                "name": src.removeprefix("src/"),
                "target_path": f"{expected_dir}/{obj}",
                "base_path": obj,
                "metadata": {"source_path": f"{src}.c", "progress_categories": ["game"]},
            }
        )
    return {
        "$schema": "https://raw.githubusercontent.com/encounter/objdiff/main/config.schema.json",
        "custom_make": "ninja",
        "custom_args": [],
        "build_target": False,
        "build_base": True,
        "watch_patterns": ["src/**/*.c", "include/**/*.h", "include/**/*.inc"],
        "progress_categories": [{"id": "game", "name": "Código del juego (.text)"}],
        "units": units,
    }


def main() -> int:
    objects = parse_splat_depfile(DEPFILE_PATH)
    if not objects:
        print(f"Error: no se encontraron objetos en {rel(DEPFILE_PATH)}.", file=sys.stderr)
        return 1

    ninja_path = ROOT / "build.ninja"
    with ninja_path.open("w", encoding="utf-8", newline="\n") as fh:
        writer = ninja_syntax.Writer(fh)
        writer.comment("Generado por configure.py — no editar a mano.")
        writer.newline()

        writer.variable("cc", "bash tools/ee-gcc")
        writer.variable("cflags", "-O2 -G8 -Iinclude")
        writer.variable("as", "mipsel-linux-gnu-as")
        writer.variable(
            "asflags",
            "-march=r5900 -EL -G0 -Iinclude -mabi=eabi -no-pad-sections",
        )
        writer.variable("ld", "mipsel-linux-gnu-ld")
        writer.variable(
            "ldflags",
            f"-EL -T {rel(LD_EXTRA)} -T {rel(LD_SCRIPT)} "
            f"-T {rel(UNDEF_FUNCS)} -T {rel(UNDEF_SYMS)} "
            f"-Map {rel(MAP_PATH)}",
        )
        writer.variable("objcopy", "mipsel-linux-gnu-objcopy")
        writer.newline()

        writer.rule(
            "cc",
            command="$cc -c $cflags -o $out $in",
            description="CC $in",
        )
        writer.rule(
            "as",
            command=(
                "$as $asflags -MD $out.d -o $out $in && "
                "$objcopy --set-section-alignment .text=8 "
                "--set-section-alignment .rodata=8 "
                "--set-section-alignment .data=8 "
                "--set-section-alignment .sdata=8 $out"
            ),
            description="AS $in",
            depfile="$out.d",
            deps="gcc",
        )
        writer.rule(
            "ld",
            command="$ld $ldflags -o $out $in",
            description="LD $out",
        )
        writer.rule(
            "objcopy",
            command="$objcopy -O binary $in $out",
            description="OBJCOPY $out",
        )
        writer.newline()

        obj_rel_paths: list[str] = []
        c_unit_objs: list[str] = []
        for obj_path in objects:
            rel_from_build = obj_path.relative_to(BUILD_DIR)
            c_src = (ROOT / rel_from_build).with_suffix(".c")
            s_src = (ROOT / rel_from_build).with_suffix(".s")

            if c_src.is_file():
                src_path = c_src
                rule = "cc"
                implicit_deps = [
                    "include/common.h",
                    "include/include_asm.h",
                    "include/labels.inc",
                    "include/macro.inc",
                    *find_included_asms(c_src),
                ]
            elif s_src.is_file():
                src_path = s_src
                rule = "as"
                implicit_deps = ["include/macro.inc", *find_incbins(s_src)]
            else:
                print(f"Error: no existe fuente para {rel(obj_path)}.", file=sys.stderr)
                return 1

            obj_str = rel(obj_path)
            obj_rel_paths.append(obj_str)
            if rule == "cc":
                c_unit_objs.append(obj_str)
            writer.build(
                outputs=obj_str,
                rule=rule,
                inputs=rel(src_path),
                implicit=implicit_deps,
            )

        writer.newline()
        ld_implicits = [
            rel(LD_EXTRA),
            rel(LD_SCRIPT),
            rel(UNDEF_FUNCS),
            rel(UNDEF_SYMS),
        ]
        writer.build(
            outputs=rel(ELF_PATH),
            rule="ld",
            inputs=obj_rel_paths,
            implicit=ld_implicits,
        )
        writer.build(
            outputs=rel(ROM_PATH),
            rule="objcopy",
            inputs=rel(ELF_PATH),
        )
        writer.newline()
        writer.default(rel(ROM_PATH))

    OBJDIFF_PATH.write_text(
        json.dumps(build_objdiff_config(c_unit_objs), indent=2) + "\n", encoding="utf-8"
    )

    print(f"Generado {rel(ninja_path)} ({len(obj_rel_paths)} objetos).")
    print(f"Generado {rel(OBJDIFF_PATH)} ({len(c_unit_objs)} unidades C).")
    return 0


if __name__ == "__main__":
    sys.exit(main())
