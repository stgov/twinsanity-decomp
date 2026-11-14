---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-10-18'
title: 'Segmentación de `.text`, `.rodata`, `.data` y `.sdata` y nombrado de símbolos
  SDK (Fase 4: tareas 4.1, 4.2, 4.3, 4.4)'
---

Segmentación de `.text`, `.rodata`, `.data` y `.sdata` y nombrado de símbolos SDK (Fase 4: tareas 4.1, 4.2, 4.3, 4.4) —
  - Se creó `tools/analyze_boundaries.py` para detectar fronteras de unidades de traducción (TUs) por alineación/padding (`>=2 nops`), progresión monótona de `.rodata` (strings y jump tables), vtables de C++ y firmas `PsIIlib*`.
  - Se identificó la estructura de regiones de `.text` (`9,267` funciones en total):
    - `0x00100000..0x00100100`: `crt0.s` (`_start`, `_exit`, `_root`). `_start` llama a `_InitSys` (`0x002D5030`), `FlushCache` (`0x002CF560`), `main` (`0x0017CE50`) y `Exit` (`0x002D5240`).
    - `0x00100100..0x00111038`: primeras 5 TUs completas del juego convertidas a segmentos `c` (`src/cod/000100.c`, `src/cod/0017C8.c`, `src/cod/008E00.c`, `src/cod/00A778.c`, `src/cod/00CB68.c`), seguidas por 14 bloques `asm` del juego alineados a fronteras de TU (`0x00111038..0x002AF280`, con `cod/07CE50` iniciando en `main`).
    - `0x002AF280..0x002D9A10`: librerías del SDK de Sony PS2, Newlib `libc`/`libm` y runtime de C++ separadas en `sdk/libipu`, `sdk/libmpeg`, `sdk/libpad`, `sdk/libcdvd`, `sdk/libsdr`, `sdk/libmc`, `sdk/libscf`, `sdk/libc`, `sdk/libkernl_kcall` (138 wrappers de syscalls EE en `0x002CEEC0..0x002CF760`), `sdk/libkernl` y `sdk/libgcc`.
  - Se emparejaron 27 subsegmentos de `.rodata` (`cod/rodata_*` y `sdk/rodata_*`), 2 de `.data` (`cod/1E6B80` y `sdk/data_sdk`) y 2 de `.sdata` (`cod/sdata_000100` y `cod/209550`).
  - Se nombraron 66 funciones verificadas del entrypoint, `libpad`, `libcdvd`, `libsdr`, `libmc`, `libc` y `libkernl` (syscalls y runtime) en `config/symbol_addrs.txt`.
  - Compatibilidad de `INCLUDE_ASM` con el ensamblador original (`ee/bin/as`):
    - El `as` de 1999 no soporta la directiva `%gp_rel(sym)($28)` emitida por `spimdisasm`, e inserta `nop`s adicionales en loops cortos de R5900 (`<= 4` instrucciones antes del branch) incluso bajo `.set noreorder`.
    - Se creó `tools/ee_as_filter.py` (invocado automáticamente por `tools/ee-gcc` al compilar con `-c`) que expande los `.include "asm/nonmatchings/..."`, transforma `%gp_rel` en `.extern sym, 1` + `.set macro; la/op ...; .set nomacro`, y emite las instrucciones sin relocación de bloques `INCLUDE_ASM` como `.word` exactos.
    - Además, se cambió `jlabel` a `visibility=global` en `include/labels.inc` para que las tablas de salto en objetos `.rodata` separados resuelvan los destinos `.L*`, y se fijó alineación de sección de 8 bytes (`--set-section-alignment .text=8 ...`) en `configure.py` para igualar la alineación de sección de `ee/bin/as`.
