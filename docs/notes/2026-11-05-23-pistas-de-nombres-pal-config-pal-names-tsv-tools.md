---
topic: pal
kind: finding
target: null
author: legacy-import
date: '2026-11-05'
title: Pistas de nombres PAL (`config/pal_names.tsv`, `tools/align_pal.py`, `tools/pal_name.py`)
---

Pistas de nombres PAL (`config/pal_names.tsv`, `tools/align_pal.py`, `tools/pal_name.py`) —
  - Fuente: `symbol_addrs.txt` del repo comunitario PAL (nombres de Ghidra), emparejado con nuestras funciones por secuencia de tamaños (difflib). 681 pistas: 314 `alta`, 331 `media`, 36 `baja`.
  - Decisión inicial: no renombrar sin coordinar (rompe el enlace si solo se cambia `symbol_addrs.txt`). Resuelto después con `tools/rename_pal.py`, que cambia a la vez `config/symbol_addrs.txt` y todas las referencias en `src/`/`include/`.
