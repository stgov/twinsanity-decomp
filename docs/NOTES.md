# Notas y hallazgos

Formato: fecha — tema — hallazgo/hipótesis — evidencia. Mantener corto.

- 2026-10-14 — Hashes (tarea 0.0) — Dos archivos, dos hashes:
  - `extern/SLUS_209.09.rom` → `87610adfac9955e5987c611083e4db4a7d0a9738` = campo `sha1:` de
    `config/SLUS_209.09.yaml` (el YAML usa `target_path: extern/SLUS_209.09.rom`).
  - `extern/SLUS_209.09` → `9637769b520f137a2225eb1a24b35d602ca2c79d` =
    contenido de `config/SLUS_209.09.sha1`.
  - Decisión para `tools/verify.py` (Fase 1): comparar contra el `sha1` del YAML, es decir
    contra el `.rom`. Evidencia: `sha1sum` dentro del contenedor.
- 2026-10-14 — `linker_script_extra.ld` — Ya está en `config/`. Solo contiene `ENTRY(_start);`.
  Ninguna referencia en `build/*.ld` ni en el resto del repo (`grep -rn`). Hipótesis: es el
  complemento que sugiere splat para el linker; la Fase 1 decide si se pasa con `-T`.
- 2026-10-14 — Flujo de agentes — repo de servicio en `D:\git-auxiliares` (remote `agent`),
  promoción con `tools/promote.sh`. `chmod` no funciona en el montaje desde Windows:
  usar `git update-index --chmod=+x` y `bash tools/x.sh`. Ver `docs/WORKFLOW.md`.
- 2026-10-14 — Bootstrap de `promote.sh` — la primera promoción se hizo copiando el script de la
  rama (`git show agent/f0-workflow:tools/promote.sh`), porque `main` aún no lo tenía.
