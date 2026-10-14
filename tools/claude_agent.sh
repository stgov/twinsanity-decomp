#!/usr/bin/env bash
# Orquestador de Claude Code para ejecutar prompts manteniendo sesión persistente.
# Uso:
#   tools/claude_agent.sh "prompt a ejecutar"
#   tools/claude_agent.sh --new "iniciar nueva sesión con este prompt"
set -euo pipefail

SESSION_FILE=".claude_session_id"
NEW_SESSION=0

while [ $# -gt 0 ]; do
    case "$1" in
    --new)
        NEW_SESSION=1
        shift
        ;;
    -*)
        echo "Opción desconocida: $1" >&2
        exit 1
        ;;
    *)
        break
        ;;
    esac
done

PROMPT="${1:?Falta el prompt a enviar}"

if [ "${NEW_SESSION}" -eq 1 ] || [ ! -f "${SESSION_FILE}" ]; then
    SESSION_ID="$(python3 -c 'import uuid; print(uuid.uuid4())')"
    echo "${SESSION_ID}" > "${SESSION_FILE}"
    echo "[claude_agent] Iniciando nueva sesión: ${SESSION_ID}" >&2
    exec tools/claude-local.sh --dangerously-skip-permissions --session-id "${SESSION_ID}" -p "${PROMPT}"
else
    SESSION_ID="$(cat "${SESSION_FILE}" | tr -d '[:space:]')"
    echo "[claude_agent] Continuando sesión existente: ${SESSION_ID}" >&2
    exec tools/claude-local.sh --dangerously-skip-permissions -r "${SESSION_ID}" -p "${PROMPT}"
fi
