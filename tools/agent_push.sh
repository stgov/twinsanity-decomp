#!/usr/bin/env bash
# Uso: tools/agent_push.sh
# Sube la rama actual (agent/*) al repo de servicio. Nunca toca main.
set -euo pipefail

cd "$(git rev-parse --show-toplevel)"
branch="$(git branch --show-current)"
case "${branch}" in
agent/*) ;;
*)
    echo "Solo se hace push de ramas agent/*; estás en '${branch}'." >&2
    exit 1
    ;;
esac
git push -u agent "${branch}"
