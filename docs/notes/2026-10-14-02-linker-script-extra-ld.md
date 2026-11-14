---
topic: linker
kind: finding
target: null
author: legacy-import
date: '2026-10-14'
title: '`linker_script_extra.ld`'
---

`linker_script_extra.ld` — Ya está en `config/`. Solo contiene `ENTRY(_start);`.
  Ninguna referencia en `build/*.ld` ni en el resto del repo (`grep -rn`). Hipótesis: es el
  complemento que sugiere splat para el linker; la Fase 1 decide si se pasa con `-T`.
