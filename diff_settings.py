#!/usr/bin/env python3
"""Configuración de asm-differ para Crash Twinsanity (SLUS_209.09)."""


def apply(config, args):
    config["arch"] = "mipsee"
    config["baseimg"] = "extern/SLUS_209.09.rom"
    config["myimg"] = "build/SLUS_209.09.rom"
    config["mapfile"] = "build/SLUS_209.09.map"
    config["map_format"] = "gnu"
    config["map_address_offset"] = 0
    config["build_command"] = ["ninja"]
    config["source_directories"] = ["src", "include"]
    config["objdump_executable"] = "mipsel-linux-gnu-objdump"
    config["build_dir"] = "build/"
