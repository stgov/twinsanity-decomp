#!/usr/bin/env bash
# Uso: tools/agent_start.sh <fase-tarea-corta>
# Crea la rama agent/<slug> desde main y su bitácora docs/agent-log/<slug>.md.
set -euo pipefail

slug="${1:?uso: tools/agent_start.sh <fase-tarea-corta>}"
branch="agent/${slug}"
cd "$(git rev-parse --show-toplevel)"

git remote get-url agent >/dev/null 2>&1 || {
    echo "Falta el remote 'agent'. Ver docs/WORKFLOW.md" >&2
    exit 1
}
if [ -n "$(git status --porcelain)" ]; then
    echo "El árbol de trabajo no está limpio; haz commit o stash primero." >&2
    exit 1
fi

git switch main
git fetch agent --tags -q || true
git merge --ff-only -q refs/remotes/agent/main 2>/dev/null || true
git switch -c "${branch}"

mkdir -p docs/agent-log
log="docs/agent-log/${slug}.md"
cat >"${log}" <<EOF
# ${branch}

Bitácora del agente (solo vive en el repo de servicio; promote.sh la excluye de main).

- Inicio: $(date -u +%Y-%m-%dT%H:%MZ)
- Base: $(git rev-parse --short main)

## Intentos
EOF
git add "${log}"
ALLOW_MAIN=0 git commit -q -m "docs(agent): inicia ${branch}"
echo "Rama ${branch} lista. Bitácora: ${log}"
