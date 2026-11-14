---
topic: vtable
kind: finding
target: null
author: legacy-import
date: '2026-11-05'
title: 'Familia `dtor-multi` (33 funciones idénticas: `func_001D8B10`, `func_001D8BD0`,
  `func_001D8C90`, ...; 132 B cada una)'
---

Familia `dtor-multi` (33 funciones idénticas: `func_001D8B10`, `func_001D8BD0`, `func_001D8C90`, ...; 132 B cada una) — atascada a 1 instrucción —
  - Lógica reconstruida: `*(void **)(self + 0x6C) = D_002FAF58; func_002045E8(func_00181620(self), self->w58); if (self->w14) func_001C0A40(self->w14); if (self->w68) func_00298DD0(self->w68, 3); if (flags & 1) func_00181590(self);`. Las 33 copias tienen asm idéntico (mismas llamadas y offsets).
  - Con ese C el resultado difiere en una sola posición: el original coloca `daddu $16,$4,$0` (copia de `self` a `s0`) antes de `sd $17,8($29)`; el compilador lo deja después. Mismo número de instrucciones.
  - Probado sin éxito: tipos de `flags` (`int`, `unsigned`, `long`, `unsigned char`), formas del store de la vtable, variable temporal para el valor de `func_00181620`, `!= 0` explícito, bloques con punteros locales y `decomp-permuter` (base score 60, sin mejora en 7 min con 8 hilos). Hipótesis pendiente: el scheduler da otra prioridad por alguna dependencia temprana de `s0` que no hemos reproducido. Resolverla daría 33 funciones (~4,3 KB).
  - Relacionado: familias de prólogo parecido `func_001BFB58` (9, resuelta como `dtor_arr`), `func_001C3820` (9), `func_0017A898` (7).
  - Reintento con `__asm__("move ...")` para copiar `self` (todas las combinaciones de uso de `self`/copia): peor, añade un registro (`s2`) y 4 instrucciones. Descartado. Hipótesis: en gcc 2.95 el `move s0,a0` tiene mayor prioridad en `sched2` si `s0` alimenta una cadena más larga antes de la primera llamada; no hemos encontrado qué fuente la genera.
