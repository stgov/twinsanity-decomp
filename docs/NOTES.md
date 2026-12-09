# Notas y hallazgos

Las notas y hallazgos viven en `docs/notes/` (**un archivo por nota** para evitar conflictos de merge
entre ramas paralelas) y se consultan o crean con `tools/notes.py`.

**Regla:** Hipótesis y hallazgos nuevos → `tools/notes.py add` (no editar este archivo).

## Comandos

```bash
uv run python tools/notes.py add --topic cop1 --kind gotcha --title "..." --body "..."
uv run python tools/notes.py search "COP1"
uv run python tools/notes.py list --topic compiler --limit 10
uv run python tools/notes.py show <slug>
```

El índice FTS5 se regenera automáticamente en `build/notes.db` (no se commitea).

## Dónde va cada cosa

| Qué aprendiste                                   | Dónde                                                     |
|--------------------------------------------------|-----------------------------------------------------------|
| Intento fallido en una función concreta           | `tools/mark_stuck.sh func_X "<qué probaste>"` → `config/attempts.tsv` |
| C casi igualado de una función                    | `tools/fn_try.py keep func_X c.c` → bloque `#ifdef NON_MATCHING` en `src/` |
| Hallazgo o trampa nueva (1 caso)                  | `tools/notes.py add --kind finding` (o `gotcha`)                |
| Patrón que ya funcionó en 2+ funciones            | `.agents/skills/match-function/references/patrones.md` (y `tools/sync_skills.py`) |
| Duda sin confirmar                                | `tools/notes.py add --kind hypothesis`                    |
| Bitácora de la rama (qué probé hoy)               | `docs/agent-log/<slug>.md` (no llega a `main`)            |

Los lotes de modelos del harness `twinsanity_finetune` también deben dejar sus hallazgos aquí
(ver la nota `2026-12-09-candidatos-de-modelos-...`), no solo en el `docs/NOTES.md` de ese repo.
