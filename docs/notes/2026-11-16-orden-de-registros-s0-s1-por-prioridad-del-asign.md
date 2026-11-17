---
topic: matching
kind: finding
target: func_00241318
author: agent/match-pkt744
date: '2026-11-16'
title: Orden de registros s0/s1 por prioridad del asignador global
---

En func_00241318 los dos parametros salian en s0/s1 intercambiados. El volcado .lreg (cc1 -dl) mostro key: 2 refs en 10 insns (prioridad 0.2) y self: 7 refs en 102 insns (floor_log2(7)*7/102=0.137). Con 8 refs self pasa a 0.235 y gana s0. La referencia extra sale de escribir el vector por defecto con dos ramas separadas que leen self->unk128 (if 12C { if D4 ... else if 128 ... } else if 128 ...): flow cuenta dos usos y el cross-jump tras reload funde las colas, asi que el asm no cambia. Ademas: la constante 0x312BCC76 es 2.49999976e-9f (2.5e-9f redondea a ...77) y arr[idx] necesito (char *)p->arr + (idx << 2) para el orden base+indice.
