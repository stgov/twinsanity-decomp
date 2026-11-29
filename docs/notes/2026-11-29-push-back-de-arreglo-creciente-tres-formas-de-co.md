---
topic: patterns
kind: finding
target: func_0020ECB8
author: agent/match-mapfind204
date: '2026-11-29'
title: push_back de arreglo creciente, tres formas de copia
---

Arreglo creciente {int *data; unsigned count; unsigned cap; int grow;} con push_back inline (11 funciones igualadas:
func_0020ECB8, func_00191098, func_001AC580, func_0025B710, func_0020EBD0, func_0026A290, func_001AC268,
func_0026A618, func_0026A4D8). Tres formas de la copia según el asm:
1) count NO se recarga en el bucle de copia -> operator new como malloc (asm label "malloc") y `p[i] = a->data[i]`.
2) count se recarga y ambos punteros reducidos (src cargado tras la guarda) -> allocator con otro nombre y
   `i = 0; if (a->count != 0) { int *s = <base>->data; int *d = p; do { *d++ = *s++; i++; } while (i < a->count); }`
   donde <base> es `self->arr` si el asm lee data desde self (lw 0x30($17)) o `a` si desde el arreglo.
3) data se recarga en cada iteración (lw 0($16) dentro) -> `for (i...) p[i] = a->data[i];` con allocator sin noalias.
Creación perezosa `if (!h->unk0) { a = new(0x10); count=0; cap=n; grow=n; data=alloc(n<<2); h->unk0 = a; }`.
Ojo con declaraciones: 151170.c usa `int **func_00181560(int)` e `int func_001815F0()`; usa alias con asm label
para func_001815C0 en archivos que lo declaran con otro tipo.
