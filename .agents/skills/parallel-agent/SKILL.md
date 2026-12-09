---
name: parallel-agent
description: "Trabajar como segundo agente en paralelo en el repo de Crash Twinsanity sin pisar al agente que ya está decompilando: clon y contenedor propios, ramas agent/*, push al remoto agent y promoción a main. Úsala cuando el usuario diga 'otro agente', 'en paralelo', 'promueve', 'sube los cambios' o cuando haya dos sesiones trabajando en el mismo proyecto."
---

# Segundo agente en paralelo

## Aislamiento

Un worktree de git no sirve entre host y contenedor. Cada agente necesita **su propio clon y su
propio contenedor** (compose con otro nombre de proyecto). Ya existen `D:	winsanity-w2` … `w5`
(contenedores `twinsanity-wN-dev-1`); mira `git status -sb` en cada uno antes de elegir. Reparte el trabajo por archivo/segmento:
dos agentes nunca editan el mismo `src/cod/*.c`. Los archivos compartidos
(`config/*.yaml`, `include/`, `docs/PLAN.md`) los toca solo uno por tanda.

El estado de `tools/fn_db.py` es **local por clon**; los reclamos compartidos entre todos los
agentes se gestionan con `tools/claims.py`:

- Antes de empezar: `tools/claims.py list`, luego `tools/claims.py add <objetivo> --note "..."`
  (`func_XXXXXXXX`, rango `0xLO-0xHI` o `family:NOMBRE`). Si choca, elige otro objetivo.
- Los reclamos caducan a las 6 h; al terminar, `tools/claims.py release --mine`.
- Dos agentes ya duplicaron 500 funciones por no ver esto: reclama familias y rangos completos.
- Es obligatorio: el hook `pre-commit`, `agent_push.sh`, `fn_try.py apply|keep` y `apply_batch.py`
  bloquean funciones sin reclamo tuyo vigente o reclamadas por otro, y commits fuera del
  contenedor. Cada commit renueva tus reclamos 6 h. Si te bloquea, reclama; no lo esquives.

## Ciclo

1. `tools/next_task.sh --family|--target ... --slug <slug>` (reclamo + rama `agent/<slug>`);
   `tools/agent_start.sh <slug>` solo para tareas sin reclamo (docs, tooling). Nunca commitees en `main`.
2. Trabaja, `make verify` y `make check` en verde antes de cada commit.
3. Commit atómico `tipo(ámbito): resumen` (hooks validan formato y bloquean `main`).
4. `tools/agent_push.sh` (solo empuja `agent/*` al remoto `agent`).
5. Promoción (la hace el humano o el usuario la autoriza): desde un clon **limpio en `main`**,
   actualizado (`git fetch agent && git merge --ff-only agent/main`):
   `tools/promote.sh agent/<slug> -m "..."` → squash, `make check`, `make verify`, tag
   `archive/<slug>`, push a `agent main`.

## Trampas encontradas

- Si alguien ya promovió esa rama, `promote.sh` falla con "tag archive/... ya existe": descarta tu
  commit duplicado y rebasa tu trabajo propio sobre el `main` nuevo.
- Si el repo real está en la rama de otro agente, **no toques su árbol**: promueve desde tu clon y
  deja que él rebase sobre el nuevo `main`. No avances su `main` con `git pull` si diverge.
- No incluyas en tu promoción versiones propias de funciones que otro agente ya igualó.
- El host (Git Bash) no tiene `python3`; ejecuta los scripts con `docker exec <contenedor>`.
- En Git Bash usa `MSYS_NO_PATHCONV=1` si una ruta absoluta de Linux se reescribe.
