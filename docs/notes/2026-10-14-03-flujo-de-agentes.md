---
topic: workflow
kind: finding
target: null
author: legacy-import
date: '2026-10-14'
title: Flujo de agentes
---

Flujo de agentes — repo de servicio en `D:\git-auxiliares` (remote `agent`),
  promoción con `tools/promote.sh`. `chmod` no funciona en el montaje desde Windows:
  usar `git update-index --chmod=+x` y `bash tools/x.sh`. Ver `docs/WORKFLOW.md`.
