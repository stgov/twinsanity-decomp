---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-10-16'
title: Integración de comparador con asm-differ (tarea 3.1)
---

Integración de comparador con asm-differ (tarea 3.1) —
  - Se instaló `asm-differ` (git `simonlindholm/asm-differ`) y sus dependencias (`rapidfuzz`, `cxxfilt`, etc.).
  - Se configuró `diff_settings.py` con `arch: mipsee` (MIPS R5900 little-endian) y `mapfile: build/SLUS_209.09.map`.
  - Como el mapa generado por GNU `ld` ya especifica `.cod load address 0x00000000`, `diff.py` calcula el offset ROM automáticamente (`ram_to_rom = -0x00100000`), por lo que `map_address_offset = 0`.
  - Se creó el wrapper `tools/diff_fn.py <func>` que inyecta automáticamente `--stop-at-ret` y `--no-pager` cuando no corre en terminal interactivo.
