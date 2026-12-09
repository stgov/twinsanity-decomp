# Flujo de trabajo: repo real + repo de servicio para agentes

```
agentes ──commit/push──▶ agent  (bare: D:\git-auxiliares\twinsanity-agent.git)
                           │  ramas agent/*, tags archive/*, espejo de main
humano ──tools/promote.sh──▼
                         origin = este clon (main limpio, un commit por tarea)
```

## Piezas

| Pieza | Función |
|---|---|
| Remote `agent` | `../git-auxiliares/twinsanity-agent.git` (URL relativa: vale en el host y en el contenedor, donde `../git-auxiliares` se monta en `/git-auxiliares`). |
| `tools/agent_start.sh <slug>` | Crea `agent/<slug>` desde `main` y la bitácora `docs/agent-log/<slug>.md`. |
| `tools/agent_push.sh` | Push de la rama `agent/*` actual al remote `agent`. Rechaza cualquier otra rama. |
| `tools/promote.sh <rama> -m "..."` | Humano. Squash a `main`, `make check`, `make verify`, trailers, tag `archive/<slug>`, push a `agent`. |
| `tools/guard_commit_msg.py` | Hook `commit-msg`: bloquea commits en `main` (salvo `ALLOW_MAIN=1`) y valida `tipo(ámbito): resumen`. |

## Ciclo

1. Agente: `tools/next_task.sh --family|--target ... --slug <slug>` (matching; reclama y crea la rama)
   o `tools/agent_start.sh <slug>` (docs/tooling), trabaja, commitea cuantas veces quiera,
   `tools/agent_push.sh`.
2. Humano: revisa `git log main..agent/agent/f1-verify-py` y el diff.
3. Aceptada: `tools/promote.sh f1-verify-py -m "feat(tools): verify.py"`.
4. Rechazada: no se hace nada; la rama queda en `agent` como historial.

## Notas

- `promote.sh` corre `make check`, que necesita `uv`: ejecútalo en el contenedor
  (`docker exec -u dev twinsanity-decomp-dev-1 bash -c "cd /workspace && tools/promote.sh ..."`).
- Los commits y push de agentes también deben ejecutarse en el contenedor, donde están
  instalados los hooks.
- `docs/agent-log/` nunca llega a `main`: `promote.sh` lo elimina del squash.
- Instalar hooks tras clonar: `make setup`.
- Ramas paralelas: un clon aparte por agente (los `git worktree` guardan rutas absolutas
  y no funcionan entre host y contenedor). Existen `D:	winsanity-w2` … `w5`, cada uno con su
  contenedor; skill `parallel-agent`.
- Un humano que deba commitear directo en `main` puede usar `ALLOW_MAIN=1 git commit ...`.
- **Reclamos**: un solo archivo SQLite compartido, `/git-auxiliares/claims.db`
  (montado en todos los contenedores; la cola nocturna de permuter se descartó). No hay servidor de base de datos. **El agente NO debe
  continuar sin reclamo**; solo usa `tools/claims.py --db <ruta>` local si el humano lo autoriza.
- **Coordinación obligatoria** (no depende de que el agente lea esto):
  - `tools/guard_claims.py` (hook `pre-commit` y `agent_push.sh`): si el diff toca funciones de
    `src/*.c` (`INCLUDE_ASM` o definiciones `func_`), la rama debe tener un reclamo vigente que las
    cubra y ningún otro agente puede tenerlas. Un reclamo `family:` cubre cualquier función libre.
    Cada commit o push que pasa renueva tus reclamos 6 h. Se omite en `main` y en CI.
  - `fn_try.py apply|keep` y `apply_batch.py` hacen el mismo chequeo antes de editar `src/`.
  - `tools/guard_container.py` (hook `pre-commit` y `agent_push.sh`): commits y push solo dentro
    del devcontainer. Un humano puede usar `ALLOW_HOST=1`; un agente, nunca.
  - Prueba manual: `tools/claims.py require func_XXXXXXXX`.

## Integrar lotes generados por modelos (harness `twinsanity_finetune`)

Los candidatos del harness (SFT/RL, Molab, `llama-server`) entran como cualquier lote:

1. `tools/next_task.sh --target 0xLO-0xHI --slug match-<lote>` (o `family:<lote>`).
2. Convierte los descubrimientos a `lote.json` (`{"func_X": "<C sin #include>"}`) y aplica con
   `uv run python tools/apply_batch.py lote.json`: deduplica `extern`/prototipos, compila el `.o`,
   corre `make verify`, revierte lo que falle y marca `done` en `fn_db`. No pegues a mano ni hace falta
   `make clean && make split` por lote.
3. Para los que no entraron: si son casi-matches (sim >= 0.9), guárdalos con
   `tools/fn_try.py keep func_X cand.c` (bloque `#ifdef NON_MATCHING`, versionado y legible) y al final
   `make nonmatching && tools/fn_db.py fuzzy-sync`; el resto, `tools/fn_db.py stuck func_X --fuzzy <sim*100>
   --notes "<lote>"`. Así `config/attempts.tsv` refleja el mejor intento y otros agentes no repiten a ciegas.
4. Hallazgos generales del lote → `tools/notes.py add` (no solo en el `docs/NOTES.md` del harness).
5. `make check`, commit `match(cod): ...`, `tools/agent_push.sh`, `tools/claims.py release --mine`.
