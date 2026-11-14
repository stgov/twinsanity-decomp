---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-10-19'
title: 'Calidad, automatización, CI y documentación (Fase 7: tareas 7.1, 7.2, 7.3)'
---

Calidad, automatización, CI y documentación (Fase 7: tareas 7.1, 7.2, 7.3) —
  - `tools/tests/`: Suite de pruebas unitarias con pytest (30 pruebas que pasan en <1s) cubriendo:
    - `test_verify.py`: verificación de integridad SHA1 de ROMs, detección de errores por archivos inexistentes o hash faltante.
    - `test_fn_db.py`: inicialización de base de datos SQLite, reclamo atómico por tamaño (`cmd_next`), expiración de leases, transiciones de estado (`claim`, `release`, `done`, `stuck`, `skip`) y estadísticas agregadas (`cmd_stats`).
    - `test_ee_as_filter.py`: conversión hex a `.word`, transformación de directivas `%gp_rel` a `.extern` + `la`, y reemplazo de `#nop` a `nop` para operaciones COP1 de punto flotante.
    - `test_guard_no_binaries.py`: hook de pre-commit bloqueando binarios propietarios (`.rom`, `.elf`, `.iso`, etc.), rutas reservadas y archivos con cabecera mágica ELF (`\x7fELF`).
    - `test_guard_commit_msg.py`: validación de formato convencional de commits (`tipo(ámbito): resumen`).
    - `test_status.py`: análisis sintáctico del plan (`parse_plan`) y chequeo de estado de verificación del build (`check_build_status`).
  - Configuración de pytest: agregados `pythonpath = ["."]` y `norecursedirs = ["tools/decomp-permuter", "extern", "build", "asm", ".venv"]` en `pyproject.toml` para evitar importar submódulos no relacionados.
  - Makefile: incorporado target `test` (`uv run pytest`) y vinculado dentro de `make check` (`lint hooks test`).
  - CI (GitHub Actions) en `.github/workflows/ci.yml`: ejecuta en cada push y PR hacia `main` la instalación con `uv`, verificación de linters (`ruff check`, `ruff format --check`), guardas y ganchos de `pre-commit`, y la suite de pruebas unitarias sin requerir el binario propietario del juego ni herramientas propietarias de Sony.
  - `README.md`: guía completa para colaboradores externos con requisitos, flujo de trabajo en Devcontainer, comandos (`split`, `build`, `verify`, `status`), verificación SHA1 del ejecutable `SLUS_209.09` y estructura del repositorio.
