---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: '15 gemelas de forma idéntica encontradas con `tools/asm_index.py` (rama `agent/tools-asm-index`),
  copiando el C de la matched y cambiando constantes (offsets, bit de `dsll32`, globales).
  Ojo: la forma abstrae el destino de los `jal`; `func_0019F878` llama a `func_00203BA8`,
  no al `func_00194D80` de su gemela. `func_00207C10` necesita definición K&R porque
  el archivo la llama con un solo argumento.'
---

15 gemelas de forma idéntica encontradas con `tools/asm_index.py` (rama `agent/tools-asm-index`), copiando el C de la matched y cambiando constantes (offsets, bit de `dsll32`, globales). Ojo: la forma abstrae el destino de los `jal`; `func_0019F878` llama a `func_00203BA8`, no al `func_00194D80` de su gemela. `func_00207C10` necesita definición K&R porque el archivo la llama con un solo argumento.
