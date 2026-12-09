#!/usr/bin/env python3
"""Genera build.ninja a partir de las salidas de splat (build/SLUS_209.09.d y asm/)."""

from __future__ import annotations

import json
import os
import re
import sys
from pathlib import Path
from typing import Any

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


TARGET_DIR = BUILD_DIR / "target"

# Categorías de progreso (convención de objdiff/decomp.dev): el SDK de Sony y crt0 quedan fuera
# del porcentaje del juego en vez de diluirlo.
PROGRESS_CATEGORIES = [
    {"id": "game", "name": "Juego"},
    {"id": "sdk", "name": "SDK de Sony / libc"},
    {"id": "crt0", "name": "crt0"},
]


def objdiff_units(objects: list[Path]) -> list[dict[str, Any]]:
    """Unidades de código para objdiff: base (lo que compilamos) y target (asm original)."""
    units: list[dict[str, Any]] = []
    for obj_path in objects:
        rel_from_build = obj_path.relative_to(BUILD_DIR)
        parts = rel_from_build.parts
        # build/<ruta>.o o build/<ruta>.s.o / .c.o según o_as_suffix
        stem = rel_from_build.with_suffix("")
        if stem.suffix in (".c", ".s"):
            stem = stem.with_suffix("")
        c_src = ROOT / stem.with_suffix(".c")
        if parts[0] == "src" and c_src.is_file():
            # splat (make_full_disasm_for_code) escribe asm/<unidad>.s con la unidad completa.
            unit = Path(*stem.parts[1:])
            target_src = ASM_DIR / unit.with_suffix(".s")
            category = "game"
            source = rel(c_src)
        elif parts[0] == "asm" and len(parts) >= 2 and (parts[1] == "sdk" or stem.name == "crt0"):
            unit = Path(*stem.parts[1:])
            target_src = ROOT / stem.with_suffix(".s")
            category = "sdk" if parts[1] == "sdk" else "crt0"
            source = rel(target_src)
        else:
            continue  # datos, rodata y VU: fuera del reporte de código por ahora
        if not target_src.is_file():
            continue
        units.append(
            {
                "name": unit.as_posix(),
                "base_obj": obj_path,
                "target_src": target_src,
                "target_obj": TARGET_DIR / rel_from_build,
                "category": category,
                "source": source,
            }
        )
    return units


def generate_objdiff_config(units: list[dict[str, Any]]) -> None:
    """Genera objdiff.json (base + target por unidad, con categorías de progreso)."""
    payload = {
        "$schema": "https://raw.githubusercontent.com/encounter/objdiff/main/config.schema.json",
        "custom_make": "ninja",
        "custom_args": [],
        "build_target": False,
        "build_base": True,
        "watch_patterns": ["src/**/*.c", "include/**/*.h"],
        "progress_categories": PROGRESS_CATEGORIES,
        "units": [
            {
                "name": u["name"],
                "base_path": rel(u["base_obj"]),
                "target_path": rel(u["target_obj"]),
                "metadata": {
                    "source_path": u["source"],
                    "progress_categories": [u["category"]],
                    "auto_generated": u["category"] != "game",
                },
            }
            for u in units
        ],
    }
    (ROOT / "objdiff.json").write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")


NONMATCHING_DIR = BUILD_DIR / "nonmatching"


def nonmatching_obj(unit: dict[str, Any]) -> Path:
    return NONMATCHING_DIR / unit["base_obj"].relative_to(BUILD_DIR)


def generate_nonmatching_objdiff_config(units: list[dict[str, Any]]) -> None:
    """build/nonmatching/objdiff.json: base con -DNON_MATCHING (rutas relativas a ese dir)."""
    NONMATCHING_DIR.mkdir(parents=True, exist_ok=True)
    payload = {
        "$schema": "https://raw.githubusercontent.com/encounter/objdiff/main/config.schema.json",
        "build_target": False,
        "build_base": False,
        "progress_categories": [c for c in PROGRESS_CATEGORIES if c["id"] == "game"],
        "units": [
            {
                "name": u["name"],
                "base_path": nonmatching_obj(u).relative_to(NONMATCHING_DIR).as_posix(),
                "target_path": os.path.relpath(u["target_obj"], NONMATCHING_DIR).replace(
                    os.sep, "/"
                ),
                "metadata": {"source_path": u["source"], "progress_categories": ["game"]},
            }
            for u in units
        ],
    }
    (NONMATCHING_DIR / "objdiff.json").write_text(
        json.dumps(payload, indent=2) + "\n", encoding="utf-8"
    )


def main() -> int:
    objects = parse_splat_depfile(DEPFILE_PATH)
    if not objects:
        print(f"Error: no se encontraron objetos en {rel(DEPFILE_PATH)}.", file=sys.stderr)
        return 1

    non_matching = os.environ.get("NON_MATCHING", "0") == "1"
    cflags = "-O2 -G8 -Iinclude" + (" -DNON_MATCHING" if non_matching else "")

    ninja_path = ROOT / "build.ninja"
    with ninja_path.open("w", encoding="utf-8", newline="\n") as fh:
        writer = ninja_syntax.Writer(fh)
        writer.comment("Generado por configure.py — no editar a mano.")
        writer.newline()

        writer.variable("cc", "bash tools/ee-gcc")
        writer.variable("cflags", cflags)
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
            command="$cc -c $cflags -MD $out.d -o $out $in",
            description="CC $in",
            depfile="$out.d",
            deps="gcc",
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
            "as_target",
            command="$as $asflags --defsym OBJDIFF_TARGET=1 -MD $out.d -o $out $in",
            description="AS (objdiff target) $in",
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

        # Objetos target de objdiff: no entran al ELF; se construyen con `ninja objdiff-targets`
        # (lo hace `make report`).
        units = objdiff_units(objects)
        for u in units:
            writer.build(
                outputs=rel(u["target_obj"]),
                rule="as_target",
                inputs=rel(u["target_src"]),
                implicit=["include/macro.inc"],
            )
        writer.build(
            outputs="objdiff-targets",
            rule="phony",
            inputs=[rel(u["target_obj"]) for u in units] + [rel(u["base_obj"]) for u in units],
        )
        writer.newline()

        # Unidades del juego compiladas con -DNON_MATCHING (bloques #ifdef NON_MATCHING con su C):
        # no entran al ELF; `make nonmatching` las compara con objdiff para el fuzzy % por función.
        game_units = [u for u in units if u["category"] == "game"]
        for u in game_units:
            c_src = ROOT / u["source"]
            writer.build(
                outputs=rel(nonmatching_obj(u)),
                rule="cc",
                inputs=rel(c_src),
                implicit=[
                    "include/common.h",
                    "include/include_asm.h",
                    "include/labels.inc",
                    "include/macro.inc",
                    *find_included_asms(c_src),
                ],
                variables={"cflags": "-O2 -G8 -Iinclude -DNON_MATCHING"},
            )
        writer.build(
            outputs="nonmatching-objs",
            rule="phony",
            inputs=[rel(nonmatching_obj(u)) for u in game_units]
            + [rel(u["target_obj"]) for u in game_units],
        )
        writer.newline()
        writer.default(rel(ROM_PATH))

    generate_objdiff_config(units)
    generate_nonmatching_objdiff_config(game_units)
    print(
        f"Generado {rel(ninja_path)} ({len(obj_rel_paths)} objetos, {len(units)} unidades objdiff)."
    )
    return 0


if __name__ == "__main__":
    sys.exit(main())
