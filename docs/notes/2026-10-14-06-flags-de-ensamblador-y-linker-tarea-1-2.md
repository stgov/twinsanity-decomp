---
topic: linker
kind: finding
target: null
author: legacy-import
date: '2026-10-14'
title: Flags de ensamblador y linker (tarea 1.2)
---

Flags de ensamblador y linker (tarea 1.2) — Para ensamblar el asm de la EE:
  - `as`: `mipsel-linux-gnu-as -march=r5900 -EL -G0 -Iinclude -mabi=eabi -no-pad-sections`
    Nota: `-mabi=eabi` es indispensable para que instrucciones 64-bit del R5900 (`ld`, `sd`)
    se ensamblen como instrucciones nativas y no expandan como macros en `$at` causando error con `.set noat`.
    `-Iinclude` es necesario para encontrar `macro.inc`.
  - `ld`: `mipsel-linux-gnu-ld -EL -T config/linker_script_extra.ld -T build/SLUS_209.09.ld -T build/undefined_funcs_auto.txt -T build/undefined_syms_auto.txt -Map build/SLUS_209.09.map -o build/SLUS_209.09.elf`
  - `objcopy`: `mipsel-linux-gnu-objcopy -O binary build/SLUS_209.09.elf build/SLUS_209.09.rom`
