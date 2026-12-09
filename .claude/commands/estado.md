---
description: Foto rápida del estado (progreso, ramas por promover, clones, reclamos, contenedores, trabajos en curso). Acepta "continua" y/o "promueve".
argument-hint: "[continua] [promueve] [--hours N]"
allowed-tools: Bash(python tools/estado.py:*), Bash(git fetch:*), Bash(git log:*), Bash(tail:*)
---

Reporta el estado del proyecto. No compiles ni corras `make status`/`make report`: son lentos y
el script ya lee `docs/progress.json` de `agent/main`.

## Foto del repo

!`python tools/estado.py --fetch`

## Qué hacer

1. Suma lo que el script no ve: tareas en segundo plano y sesiones vinculadas de **esta** sesión
   (lee solo la cola de su salida, `tail -n 15`), y el trabajo que estuviera en curso aquí.
2. Responde en español, en 6–10 líneas como máximo:
   - **Progreso**: % de bytes `game` y Δ de funciones en la ventana.
   - **En curso**: qué corre (contenedor/proceso/tarea) y desde cuándo; si algo se detuvo o
     falló, dilo primero.
   - **Pendiente de un humano**: ramas sin promover (nombre, commits, antigüedad) y clones con
     cambios sin commitear o ramas abandonadas (>3 días sin commits).
   - **Siguiente paso** recomendado, uno solo.
   No repitas la salida cruda del script ni listes secciones vacías.
3. Argumentos (`$ARGUMENTS`):
   - `promueve`: promueve las ramas pendientes listas con `tools/promote.sh` desde un clon con
     contenedor encendido (skill `parallel-agent`), una por una, y reporta el resultado.
   - `continua`: tras el reporte, retoma la tarea que estaba en curso en esta sesión.
   - `--hours N`: vuelve a correr `python tools/estado.py --hours N` para cambiar la ventana.
   Sin argumentos: solo reporta y termina.
