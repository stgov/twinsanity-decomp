# Crash Twinsanity (PS2) Decompilation

Decompilación *matching* (byte a byte) de **Crash Twinsanity** para PlayStation 2 (versión NTSC-U, ejecutable `SLUS_209.09`).

El objetivo es reconstruir el código fuente en C (C89) que, al compilarse con el compilador original de la Emotion Engine (SN Systems ProDG `ee-gcc 2.95.3`, build 1.36), genere un binario idéntico al original de Sony.

---

## Estado del Proyecto

- **Ejecutable objetivo**: `SLUS_209.09` (PlayStation 2, NTSC-U)
- **Hash SHA1 esperado**: `87610adfac9955e5987c611083e4db4a7d0a9738`
- **Compilador**: SN Systems ProDG `ee-gcc 2.95.3` build 1.36 (`cc1` vía `wibo`), flags `-O2 -G8 -fopt-stack -mno-check-zero-division`; driver y ensamblador de `ee-gcc 2.9-991111`. Detalles en `docs/COMPILER.md`
- **Build matching asm**: 100% OK (reensamblado y verificación continua con `make verify`)
- **Progreso en C**: ~15 % de los bytes de `.text` y ~46 % de las funciones (2026-12-08). La métrica principal es el % de bytes: `make status` o `docs/progress.json`.

---

## Requisitos y Entorno

El proyecto está diseñado para ejecutarse dentro del **Devcontainer** incluido (`.devcontainer/Dockerfile`), que contiene todas las herramientas preinstaladas (Python 3.12, `uv`, toolchain MIPS little-endian, Ninja y el compilador EE GCC).

### Requisitos del anfitrión
- [Docker](https://www.docker.com/) y Docker Compose (o VS Code con extensión Dev Containers).
- Una copia legal del juego Crash Twinsanity (PS2, NTSC-U) para extraer el archivo `SLUS_209.09`.

---

## Guía de Inicio Rápido

### 1. Clonar el repositorio
```bash
git clone https://github.com/<usuario>/twinsanity-decomp.git
cd twinsanity-decomp
```

### 2. Iniciar el entorno (Devcontainer)
Abre la carpeta en VS Code y selecciona **"Reopen in Container"**, o inicia el contenedor manualmente:
```bash
docker compose up -d
docker exec -it twinsanity-decomp-dev-1 bash
```

### 3. Configuración inicial
Dentro del contenedor:
```bash
make setup
```
Esto sincroniza las dependencias de Python con `uv` e instala los hooks de `pre-commit`.

### 4. Proporcionar el ejecutable original
Copia tu ejecutable `SLUS_209.09` a la carpeta `extern/`:
```bash
# Verifica que el hash coincida antes de continuar:
sha1sum extern/SLUS_209.09
# 87610adfac9955e5987c611083e4db4a7d0a9738  extern/SLUS_209.09
```
> **Nota legal**: Nunca compartas ni subas archivos procedentes del juego (`extern/`, `*.elf`, `*.rom`, `*.iso`). El repositorio incluye guardas de pre-commit para evitar que se agreguen por error.

### 5. Desensamblar y dividir binario (`split`)
```bash
make split
```
Utiliza [splat](https://github.com/ethteck/splat) y la configuración `config/SLUS_209.09.yaml` para generar los archivos de ensamblador en `asm/` y la base de funciones.

### 6. Compilar y reconstruir el binario
```bash
make build
```
Genera `build/SLUS_209.09.elf` y el binario ejecutable `build/SLUS_209.09.rom`.

### 7. Verificar coincidencia exacta (byte a byte)
```bash
make verify
```
Debe imprimir:
```text
OK: 87610adfac9955e5987c611083e4db4a7d0a9738 (SLUS_209.09.rom)
```

### 8. Consultar el estado del progreso
```bash
make status
```
Muestra el porcentaje de bytes y de funciones igualadas, el avance del plan y estadísticas de `build/functions.db`.

---

## Comandos Disponibles

| Comando | Descripción |
|---|---|
| `make setup` | Instala dependencias con `uv`, hooks de git y sincroniza las skills de agentes |
| `make split` | Desensambla el ejecutable `extern/SLUS_209.09` usando splat |
| `make build` | Compila el código fuente en C y asm con Ninja |
| `make nonmatching` | Build con `NON_MATCHING=1` (C de funciones aún no igualadas) |
| `make verify` | Compara el SHA1 del binario generado contra el original y revisa el mapa |
| `make status` | Reporte de avance (% de bytes) y actualiza `docs/progress.json` |
| `make dashboard` | Dashboard web en vivo (historial de `main`, ramas `agent/*`, reclamos) |
| `make doctor` | Diagnóstico del entorno |
| `make info` | Inspecciona el ELF original |
| `make test` | Ejecuta la suite de pruebas unitarias (`pytest`) |
| `make lint` / `make fmt` | Validación / corrección de estilo con `ruff` |
| `make check` | `lint`, pre-commit, `test`, skills sincronizadas y formato de símbolos |
| `make clean` | Limpia `build/`, `asm/` y `build.ninja` |

---|---|
| `make setup` | Instala dependencias con `uv` y configura hooks de git |
| `make split` | Desensambla el ejecutable `extern/SLUS_209.09` usando splat |
| `make build` | Compila el código fuente en C y asm con Ninja |
| `make verify` | Compara el SHA1 del binario generado contra el original |
| `make status` | Genera reporte de avance y actualiza `docs/progress.json` |
| `make test` | Ejecuta la suite de pruebas unitarias (`pytest`) |
| `make lint` | Ejecuta validación de estilo con `ruff` |
| `make fmt` | Aplica corrección automática de formato con `ruff` |
| `make check` | Ejecuta `lint`, `hooks` de pre-commit y `test` |
| `make clean` | Limpia los directorios generados `build/` y `asm/` |

---

## Estructura del Repositorio

- `config/`: splat (`SLUS_209.09.yaml`), símbolos (`symbol_addrs.txt`), pistas de nombres de la versión
  PAL (`pal_names.tsv`) y registro de intentos por función compartido entre clones (`attempts.tsv`).
- `src/`: código C reconstruido; las funciones aún no igualadas siguen como `INCLUDE_ASM`.
- `include/`: cabeceras C (`common.h`, `include_asm.h`, `decls.h`...).
- `tools/`: automatización (índice en [`tools/README.md`](tools/README.md)): build y verificación,
  base de funciones (`fn_db.py`), ciclo por función (`fn_try.py`, `asm_index.py`, `m2c_fn.sh`,
  `permute_fn.py`), flujo de ramas y reclamos entre agentes, notas (`notes.py`).
- `docs/`:
  - `PLAN.md`: fase activa y tareas pendientes (fases cerradas en `docs/history/`).
  - `AGENT_LOOP.md`: el ciclo de trabajo del agente matcher (única fuente).
  - `WORKFLOW.md`: ramas `agent/*`, reclamos y promoción a `main`.
  - `COMPILER.md`: compilador, flags y evidencia.
  - `notes/`: un archivo por hallazgo (`tools/notes.py search`); `NOTES.md` explica dónde va cada cosa.
- `AGENTS.md` (cargado por `CLAUDE.md` y `GEMINI.md`) y `.agents/skills/` (copiadas a `.claude/skills/`):
  reglas y skills para agentes de código.

---

## Licencia

El trabajo original de este repositorio (herramientas, scripts, configuración, documentación y código C reconstruido) se distribuye bajo la licencia **MIT** (ver [`LICENSE`](LICENSE)): puedes usarlo, modificarlo y redistribuirlo libremente siempre que conserves el aviso de copyright y cites este proyecto.

El proyecto tiene fines educativos y de preservación histórica. Crash Twinsanity es una marca registrada de sus respectivos titulares; la licencia no cubre el juego, su ejecutable ni sus activos, que no se incluyen en este repositorio.

*English: original work in this repo is MIT-licensed (attribution required, see `LICENSE`); no game code or assets are included.*
