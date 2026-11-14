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

El historial anterior al 2026-11-14 fue importado en `docs/notes/` (37 archivos).
El índice FTS5 se regenera automáticamente en `build/notes.db` (no se commitea).
