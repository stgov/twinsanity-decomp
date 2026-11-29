---
topic: aliasing
kind: gotcha
target: func_001815C0
author: agent/match-mapfind204
date: '2026-11-29'
title: 'operator new (func_001815C0) como malloc: el puntero no aliasa'
---

func_001815C0 es el operator new del juego (g++ 2.95 lo emite como __builtin_new/__builtin_vec_new). En gcc 2.95, calls.c/special_function_p marca como is_malloc las llamadas a malloc, calloc, realloc, __builtin_new y __builtin_vec_new: el puntero devuelto lleva REG_NOALIAS y el analisis de alias sabe que las escrituras a traves de el no pisan otra memoria. Consecuencia en el asm original: tras escribir en el bloque recien reservado, el codigo NO recarga campos del objeto (p. ej. self->flags) que ya tenia en registro. Con una declaracion normal gcc recarga tras cada store. Solucion en C: declarar el asignador como malloc con etiqueta asm, sin cambiar el simbolo enlazado: extern void *malloc(unsigned int) __asm__("func_001815C0"); y llamar malloc(n). En func_001CF110 (familia de 10x1000 B, paquete GS) bajo la distancia de edicion de 249 a 121 de golpe. Aplica potencialmente a las ~165 funciones pendientes que llaman a func_001815C0. Ojo: si otra funcion del mismo .c ya declara func_001815C0, ambas declaraciones conviven (son nombres distintos).
