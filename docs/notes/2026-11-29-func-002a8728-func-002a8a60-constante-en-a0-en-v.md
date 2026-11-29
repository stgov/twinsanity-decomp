---
topic: matching
kind: gotcha
target: func_002A8728
author: agent/match-strlib
date: '2026-11-29'
title: 'func_002A8728/func_002A8A60: constante en a0 en vez de v0'
---

Peticiones de memcard (copia de plantilla D_003064E0 de 0x9C bytes a D_003C61A0, strcpy del nombre). Todo cuadra salvo la rama rapida: li 4 (u 8) cae en a0/v1 en vez de v0. Probadas las 720 permutaciones de la rama rapida, D_00309FB8 = r = 1, y return derivado. La rama lenta va primero: if (D_00309FB8 != 0 || D_002E7D68[0] != 2). Hermanas 88C0/8C28/8DF0 sin probar. Borradores: build/try/s_728.c, s_a60.c.
