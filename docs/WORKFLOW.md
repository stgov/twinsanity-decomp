# Flujo de trabajo: repo real + repo de servicio para agentes

```
agentes ──commit/push──▶ agent  (bare: ../git-auxiliares/twinsanity-agent.git)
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

1. Agente: `tools/agent_start.sh f1-verify-py`, trabaja, commitea cuantas veces quiera,
   `tools/agent_push.sh`.
2. Humano: revisa `git log main..agent/agent/f1-verify-py` y el diff.
3. Aceptada: `tools/promote.sh f1-verify-py -m "feat(tools): verify.py"`.
   Hasta cerrar la Fase 1 `make verify` no existe: usa `--skip-verify` (queda anotado en
   el trailer `Verified:`).
4. Rechazada: no se hace nada; la rama queda en `agent` como historial.

## Notas

- `promote.sh` corre `make check`, que necesita `uv`: ejecútalo en el contenedor
  (`docker exec -u dev twinsanity-decomp-dev-1 bash -c "cd /workspace && tools/promote.sh ..."`).
- Los commits y push de agentes también deben ejecutarse en el contenedor, donde están
  instalados los hooks.
- `docs/agent-log/` nunca llega a `main`: `promote.sh` lo elimina del squash.
- Instalar hooks tras clonar: `make setup`.
- Ramas paralelas: un clon aparte por agente (los `git worktree` guardan rutas absolutas
  y no funcionan entre host y contenedor). Se retoma en la tarea 6.4 del plan.
- Un humano que deba commitear directo en `main` puede usar `ALLOW_MAIN=1 git commit ...`.
- **Reclamos con PostgreSQL (`TWINSANITY_DB_URL`)**: levantar con `make infra-up` (`postgres:16-alpine` en `127.0.0.1:54329` y red `twinsanity-net`). Si `TWINSANITY_DB_URL` está definida y la DB no responde, `tools/claims.py` falla explícitamente (nunca degrada a SQLite en silencio). **El agente NO debe continuar sin reclamo**; solo usa `tools/claims.py --db <ruta>` local si el humano lo autoriza expresamente.
