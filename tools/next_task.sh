#!/usr/bin/env bash
# Entrada atómica para iniciar una tarea: reclama el objetivo y crea la rama + bitácora.
# Si agent_start.sh falla, libera el reclamo automáticamente.
#
# Uso:
#   tools/next_task.sh --family NOMBRE [--slug SLUG] [--note TEXTO]
#   tools/next_task.sh --target func_XXXXXXXX|0xLO-0xHI [--slug SLUG] [--note TEXTO]
set -euo pipefail

target=""
slug=""
note=""

while [ $# -gt 0 ]; do
    case "$1" in
    --family)
        target="family:${2:?falta nombre de familia}"
        shift 2
        ;;
    --target)
        target="${2:?falta objetivo}"
        shift 2
        ;;
    --slug)
        slug="${2:?falta slug}"
        shift 2
        ;;
    --note)
        note="${2:?falta nota}"
        shift 2
        ;;
    -h | --help)
        echo "Uso: $0 (--family NOMBRE | --target OBJ) [--slug SLUG] [--note TEXTO]"
        exit 0
        ;;
    *)
        echo "Argumento desconocido: $1" >&2
        exit 1
        ;;
    esac
done

[ -n "${target}" ] || {
    echo "Indica --family NOMBRE o --target OBJ" >&2
    exit 1
}

if [ -z "${slug}" ]; then
    slug="$(echo "${target#family:}" | tr '[:upper:]' '[:lower:]' | tr -cs 'a-z0-9-' '-' | sed 's/^-//;s/-$//')"
fi
owner="agent/${slug}"

cd "$(git rev-parse --show-toplevel)"

uv run python tools/claims.py --owner "${owner}" add "${target}" --note "${note:-$target}"

cleanup_claim() {
    uv run python tools/claims.py --owner "${owner}" release --mine >/dev/null 2>&1 || true
}
trap cleanup_claim ERR

bash tools/agent_start.sh "${slug}"
trap - ERR

log="docs/agent-log/${slug}.md"
if [ -f "${log}" ] && ! grep -q "^- Objetivo:" "${log}"; then
    printf -- "- Objetivo: %s\n" "${target}" >>"${log}"
fi
echo "Tarea iniciada: rama ${owner}, reclamo ${target}."
