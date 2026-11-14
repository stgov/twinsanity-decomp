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
now_utc="$(date -u +%Y-%m-%dT%H:%MZ)"
base_sha="$(git rev-parse --short main)"
if [ -f "docs/agent-log/_TEMPLATE.md" ]; then
    sed -e "s|<slug>|${slug}|g" \
        -e "s|<UTC>|${now_utc}|g" \
        -e "s|<commit>|${base_sha}|g" \
        "docs/agent-log/_TEMPLATE.md" >"${log}"
else
    cat >"${log}" <<EOF
# ${branch}

Bitácora del agente (solo vive en el repo de servicio; promote.sh la excluye de main).

- Inicio: ${now_utc}
- Base: ${base_sha}

## Intentos
EOF
fi
git add "${log}"
ALLOW_MAIN=0 git commit -q -m "docs(agent): inicia ${branch}"
echo "Rama ${branch} lista. Bitácora: ${log}"
