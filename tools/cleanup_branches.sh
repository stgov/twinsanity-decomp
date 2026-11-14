#!/usr/bin/env bash
# Limpieza de ramas agent/* ya promovidas y archivadas bajo tags archive/*.
# Por defecto corre en dry-run; pasa --apply para borrar.
set -euo pipefail

APPLY=0
for arg in "$@"; do
    case "$arg" in
    --apply) APPLY=1 ;;
    -h | --help)
        echo "Uso: $0 [--apply]"
        echo "  Solo propone borrar ramas agent/<slug> que sean ancestro de archive/<slug>."
        exit 0
        ;;
    *)
        echo "Argumento desconocido: $1" >&2
        exit 1
        ;;
    esac
done

cd "$(git rev-parse --show-toplevel)"
git fetch agent --tags -q || true
current="$(git branch --show-current)"

mode="DRY-RUN"
[ "${APPLY}" -eq 1 ] && mode="APPLY"
echo "=== cleanup_branches (${mode}) ==="

echo ""
echo "[1] Ramas locales agent/* archivadas:"
found_local=0
while IFS= read -r br; do
    [ -n "${br}" ] || continue
    [ "${br}" = "${current}" ] && continue
    slug="${br#agent/}"
    tag="refs/tags/archive/${slug}"
    if git rev-parse --verify -q "${tag}" >/dev/null; then
        if git merge-base --is-ancestor "${br}" "${tag}" 2>/dev/null; then
            found_local=1
            echo "  - ${br} (archivada en archive/${slug})"
            if [ "${APPLY}" -eq 1 ]; then
                git branch -D "${br}"
            fi
        fi
    fi
done < <(git for-each-ref --format='%(refname:short)' refs/heads/agent/)
[ "${found_local}" -eq 1 ] || echo "  (ninguna)"

echo ""
echo "[2] Ramas remotas agent/agent/* archivadas:"
found_remote=0
while IFS= read -r ref; do
    [ -n "${ref}" ] || continue
    slug="${ref#agent/agent/}"
    tag="refs/tags/archive/${slug}"
    if git rev-parse --verify -q "${tag}" >/dev/null; then
        if git merge-base --is-ancestor "refs/remotes/${ref}" "${tag}" 2>/dev/null; then
            found_remote=1
            echo "  - ${ref} (archivada en archive/${slug})"
            if [ "${APPLY}" -eq 1 ]; then
                git push agent --delete "agent/${slug}"
            fi
        fi
    fi
done < <(git for-each-ref --format='%(refname:short)' refs/remotes/agent/agent/)
[ "${found_remote}" -eq 1 ] || echo "  (ninguna)"

if [ "${APPLY}" -eq 0 ]; then
    echo ""
    echo "Dry-run completo. Pasa --apply para ejecutar."
fi
