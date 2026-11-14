---
topic: linker
kind: finding
target: null
author: legacy-import
date: '2026-10-16'
title: Secciones del ELF original y desfase `-0x40` en `.cod_bss` (tarea 1.4)
---

Secciones del ELF original y desfase `-0x40` en `.cod_bss` (tarea 1.4) —
  - `readelf -SW extern/SLUS_209.09` muestra 19 secciones: `.text` (`0x00100000`, size `0x1d9a08`, Al 64),
    `.vutext` (`0x002d9a10`, size `0x00d140`, Al 16), `.data` (`0x002e6b80`, size `0x005428`, Al 64),
    `.vudata` (`0x002ebfa8`, size `0x00008a`, Al 1), `.rodata` (`0x002ec080`, size `0x01d458`, Al 16),
    `.sdata` (`0x00309500`, size `0x000bb8`, Al 8), `.sbss` (`0x0030a100`, size `0x000858`, Al 8),
    `.bss` (`0x0030a980`, size `0x0d0500`, Al 128), `.vubss` (`0x003dae80`, size 0, Al 1), más secciones
    `.reginfo` y `.DVP.overlay*`.
  - Causa del mismatch inicial (`6d69c3ce...` vs `87610adf...`, 4,948 bytes distintos con tamaño idéntico
    `0x20A0B8`): `.sdata` termina en `0x0030A0B8`. Sin alineación de `0x80` (128 bytes) en `.cod_bss`, GNU `ld`
    coloca `.cod_bss` (`cod_SBSS_START`) en `0x0030A0C0` en lugar de `0x0030A100`, desplazando todos los
    símbolos de `.sbss` y `.bss` en `-0x40` bytes (p. ej. `D_0030A100`, `D_0030A980`, `D_003114F0` en `_start`).
  - Además, el fin real de `.bss` en el ELF es `0x003DAE80` (`D_3DAE80`), por lo que el rango NOLOAD desde
    `0x0030A0B8` hasta `0x003DAE80` abarca `0xD0DC8` bytes (`0xD0D58` de tamaños netos + `0x70` de alineación).
