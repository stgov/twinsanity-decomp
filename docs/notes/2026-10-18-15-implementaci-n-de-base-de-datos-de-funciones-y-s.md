---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-10-18'
title: 'Implementación de base de datos de funciones y seguimiento de progreso (Fase
  5: tareas 5.1, 5.2, 5.3)'
---

Implementación de base de datos de funciones y seguimiento de progreso (Fase 5: tareas 5.1, 5.2, 5.3) —
  - `tools/fn_db.py`: Base de datos SQLite (`build/functions.db`) para coordinar el trabajo de decompilación entre agentes concurrentes o secuenciales sin colisiones.
  - Esquema: `functions(addr INTEGER PRIMARY KEY, name TEXT UNIQUE, size INTEGER, file TEXT, status TEXT, attempts INTEGER, best_score REAL, claimed_by TEXT, claimed_at TEXT, notes TEXT)` con índices en `status`, `file` y `size`. Estados: `pending`, `claimed`, `matched`, `stuck`, `skipped`.
  - Subcomandos: `init`, `import`, `next` (reclamo atómico con expiración por timeout configurable, por defecto 30 min), `claim`, `release`, `done`, `stuck`, `skip`, `stats`.
  - Extracción e importación rápida desde el ELF (`mipsel-linux-gnu-nm -S build/SLUS_209.09.elf`) cruzando con archivos `.s` en `asm/` y `.NON_MATCHING` en `.symtab`: 9,193 funciones totales registradas en `.text` (7 `matched`, 9,186 `pending`).
  - Integración en `tools/status.py` (`make status`) y `docs/progress.json` reportando métricas de la base de datos junto con métricas de splat.
