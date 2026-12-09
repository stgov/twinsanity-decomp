---
topic: legacy
kind: finding
target: null
author: legacy-import
date: '2026-10-14'
title: 'Notas heredadas: fn_try no detecta relleno de alineación'
---

## Aviso: fn_try no detecta relleno de alineacion
- func_00263238 (6 instrucciones + 2 nop finales, tamano 0x20) daba MATCH en fn_try pero rompia el SHA1: el C mide 0x18 y el siguiente INCLUDE_ASM no recupera el relleno. Se dejo con INCLUDE_ASM. Un __asm__(".align 4") no cambio nada. Verificar siempre con make verify (sin tuberia a tail: oculta el codigo de salida).
