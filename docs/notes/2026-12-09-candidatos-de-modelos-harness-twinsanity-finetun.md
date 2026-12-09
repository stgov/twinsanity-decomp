---
topic: matching
kind: finding
target: null
author: agent/docs-sanidad
date: '2026-12-09'
title: 'Candidatos de modelos (harness twinsanity_finetune): falsos MATCH aislados
  y cómo integrarlos'
---

Resumen de lo aprendido en el harness de finetuning (`C:\Users\santi\Documents\Codigo\twinsanity_finetune`,
detalle completo en su `docs/NOTES.md` y `docs/experiments/v5-qwen25-coder-7b.md`) que afecta a este repo.

- **Un MATCH aislado no es un match.** La compilación standalone (`fn_try.py`, `compiler_reward.py`) enmascara
  los bits de reubicación de `jal`/`%hi`/`%lo`: ~3-5 % de los candidatos small y hasta 50 % de los medium
  (lote 26-103 instr.) llamaban a otro callee o global y fallaban el SHA1. Fix en el harness (`0390b80`):
  validar el nombre de la función y los símbolos de reubicación con `objdump -d -r`.
- **10-15 % chocan en el TU completo** por `extern`/prototipos duplicados: usar `tools/apply_batch.py`,
  que ya los deduplica, en vez de pegar a mano.
- **Filtrar asm no expresable en C89** antes de gastar inferencia: funciones sin `jr` (artefactos de splat)
  y VU0/MMI de 128 bits.
- **Copy-bias en reparación de segundo turno:** si el prompt repite el C previo en el mensaje del usuario,
  el modelo lo copia (66.8 % de copias exactas). No repetirlo y subir temperatura.
- **Mejor rendimiento:** draft del 7B con similitud >= 0.968 → agente fuerte en bucle cerrado con `ee-gcc`
  (17 funciones, +2576 B en `5300b44`).

Los near-misses del harness (sim >= 0.65) solo viven en su `data/` (gitignored). Pendiente: exportarlos a
`config/attempts.tsv` con `fn_db.py stuck` para que los agentes de este repo vean `best_score` previo.
