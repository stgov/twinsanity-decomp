---
topic: linker
kind: finding
target: null
author: legacy-import
date: '2026-10-14'
title: Linker y objetos (tarea 1.1)
---

Linker y objetos (tarea 1.1) — `build/SLUS_209.09.ld` y `.d` esperan 8 objetos:
  1. `build/asm/cod/000000.o` (de `asm/cod/000000.s`)
  2. `build/asm/data/cod/1D9A10.o` (de `asm/data/cod/1D9A10.s`, incluye `.incbin "assets/cod/1D9A10.textbin.bin"`)
  3. `build/asm/data/cod/1E6B80.data.o` (de `asm/data/cod/1E6B80.data.s`)
  4. `build/asm/data/cod/1EBFA8.o` (de `asm/data/cod/1EBFA8.s`, incluye `.incbin "assets/cod/1EBFA8.databin.bin"`)
  5. `build/asm/data/cod/1EC080.rodata.o` (de `asm/data/cod/1EC080.rodata.s`)
  6. `build/asm/data/cod/209500.sdata.o` (de `asm/data/cod/209500.sdata.s`)
  7. `build/asm/data/cod/0030A100.sbss.o` (de `asm/data/cod/0030A100.sbss.s`)
  8. `build/asm/data/cod/0030A980.bss.o` (de `asm/data/cod/0030A980.bss.s`)
  Los `.bin` de `textbin` y `databin` son extraídos por splat en `assets/cod/` y referenciados con `.incbin`
  en los envoltorios asm correspondientes. `build/SLUS_209.09.ld` no referencia `config/linker_script_extra.ld`
  ni `build/undefined_*_auto.txt`; ambos deben suministrarse con `-T` al invocar `mipsel-linux-gnu-ld`.
