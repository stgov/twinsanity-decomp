---
topic: linker
kind: finding
target: null
author: legacy-import
date: '2026-10-16'
title: Inspección ELF y strings del compilador / librerías SCE (tarea 2.1)
---

Inspección ELF y strings del compilador / librerías SCE (tarea 2.1) —
  - `make info` ejecuta `tools/elf_info.sh extern/SLUS_209.09`.
  - Flags ELF: `0x20924001` (`noreorder, 5900, eabi64, mips3`). Arquitectura: MIPS R3000 / R5900 little-endian.
  - Entry point: `0x100008` (rutina `_start` en `asm/cod/000000.s`, que inicializa BSS hasta `0x003DAE80` y llama a `SetupThread` en syscall `0x3C` con `gp=0x003114F0`, `sp=0x70004000`).
  - Librerías SCE identificadas por cabeceras embebidas `PsIIlib*`:
    - `PsIIlibipu  3000`, `PsIIlibgraph3000`, `PsIIlibdma  3000`, `PsIIlibcdvd 3000`
    - `PsIIlibsdr  3000`, `PsIIlibscf  3000`, `PsIIlibkernl3000`
    - `PsIIlibpad  3010`, `PsIIlibmc   3010`
    Esto confirma el uso de **Sony SCE SDK 3.0.x** (probablemente 3.0.0 o 3.0.2, año 2003–2004).
  - Cadenas de compilador: el ELF fue enlazado sin sección `.comment` ni `.mdebug` (versión final de lanzamiento en disco comercial, con `NDEBUG` activo ya que no hay asserts con rutas `.c`).
  - Hipótesis de compilador para Fase 2:
    - En SCE SDK 3.0.x, el compilador oficial estándar de Sony fue **EE GCC 2.9-991111-01** (con flags `-O2 -G8` o `-G0`).
    - Candidatos a descargar en tarea 2.2 desde `decompme/compilers`: `ee-gcc2.9-991111-01` y `ee-gcc2.9-991111`.
