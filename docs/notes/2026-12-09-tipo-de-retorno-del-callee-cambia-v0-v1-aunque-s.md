---
topic: regalloc
kind: gotcha
target: null
author: agent/match-ft-drafts-50k
date: '2026-12-09'
title: Tipo de retorno del callee cambia v0/v1 aunque se ignore
---

Declarar `void` vs `int` un callee cuyo resultado se descarta cambia la asignación de registros posterior (v0 vs v1) y el scheduling. En vcalls `obj->vt[k].fn(obj+delta)`: retorno void → vt en v0 y fn en v1; int/long → vt en v1, fn en v0 (lo habitual en el binario; a veces hace falta `long` o `double`). Si el archivo ya declara el callee con otro tipo, llamar vía cast `((int (*)())f)(...)` o alias `__asm__("func_X")`.
