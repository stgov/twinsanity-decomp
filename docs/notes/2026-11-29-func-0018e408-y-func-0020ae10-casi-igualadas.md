---
topic: stuck
kind: hypothesis
target: func_0018E408
author: agent/match-mapfind204
date: '2026-11-29'
title: func_0018E408 y func_0020AE10 casi igualadas
---

func_0018E408: mismo intercambio v0/v1 en la segunda vcall que func_00204260 (vt en v1, fn en v0 en el original). Cargar e antes del store da los registros correctos pero el scheduler adelanta el lw. Borrador build/try/t_e408.c (bucle vacio while (k != -1) k--; ya coincide). func_0020AE10: copia de arreglo con push_back forma 2 sobre a; solo falla que el original calcula a=self+0x10 en a0 y lo copia a s0 dentro de la guarda (borrador build/try/n_ae10e.c y n_ae10d.c).
