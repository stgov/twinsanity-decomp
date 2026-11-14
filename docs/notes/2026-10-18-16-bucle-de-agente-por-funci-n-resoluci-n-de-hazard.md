---
topic: cop1
kind: finding
target: null
author: legacy-import
date: '2026-10-18'
title: 'Bucle de agente por función, resolución de hazards COP1 y matching de lote
  inicial (Fase 6: tareas 6.1, 6.2, 6.3, 6.4)'
---

Bucle de agente por función, resolución de hazards COP1 y matching de lote inicial (Fase 6: tareas 6.1, 6.2, 6.3, 6.4) —
  - `docs/AGENT_LOOP.md`: documento normativo con el prompt base del agente matcher, diagrama de flujo, presupuesto por función (máx. 5 intentos), directrices de modelos (flash para hojas/getters/setters $\le 64$B, pro para funciones complejas) y catálogo de patrones recurrentes.
  - Scripts wrapper creados: `tools/next_function.sh`, `tools/mark_done.sh`, `tools/mark_stuck.sh`, `tools/diff_fn.sh`.
  - Filtro y reclamo inteligente en `tools/fn_db.py`: `next_function.sh` prioriza funciones en `src/` de tamaño $\ge 8$ bytes (ignorando residuos menores a 8 bytes sin `jr $ra`) con reclamo atómico y lease configurable.
  - Resolución de hazards COP1 en `tools/ee_as_filter.py`: `cc1` emite `#nop` (comentado) en lugar de `nop` por su Haifa scheduler; para operaciones con Coprocesador 1 (`mtc1`, `mfc1`, `li.s`, `l.s`, `lwc1`), el filtro lo convierte en `nop` real, permitiendo exactitud byte a byte en funciones de punto flotante (p. ej. conversión de colores RGBA).
  - Supresión de tail-calls en C++: métodos que en C++ ejecutan destructores al salir se modelan fielmente con `__asm__ volatile ("");` al final de la función para inhibir el salto `j` y forzar `jal`.
