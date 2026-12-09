#!/usr/bin/env bash
# Uso (solo humano, desde main limpio):
#   tools/promote.sh <rama> -m "tipo(ámbito): resumen" [--skip-verify]
# Trae la rama del remote 'agent', la aplica como UN commit en main tras make check
# (y make verify), excluye la bitácora, archiva la rama como tag y sincroniza 'agent'.
set -euo pipefail

die() {
    echo "promote: $*" >&2
    exit 1
}

branch="${1:?uso: tools/promote.sh <rama> -m \"mensaje\" [--skip-verify]}"
shift
msg=""
skip_verify=0
while [ $# -gt 0 ]; do
    case "$1" in
    -m)
        msg="${2:?falta mensaje}"
        shift 2
        ;;
    --skip-verify)
        skip_verify=1
        shift
        ;;
    *) die "argumento desconocido: $1" ;;
    esac
done
[ -n "${msg}" ] || die "falta -m \"mensaje\""

slug="${branch#agent/}"
cd "$(git rev-parse --show-toplevel)"
[ "$(git branch --show-current)" = "main" ] || die "debes estar en main"
[ -z "$(git status --porcelain)" ] || die "el árbol de trabajo no está limpio"

git fetch agent --tags
if git rev-parse --verify -q refs/remotes/agent/main >/dev/null; then
    git merge --ff-only -q refs/remotes/agent/main || die "main local divergió de agent/main"
fi
ref="refs/remotes/agent/agent/${slug}"
git rev-parse --verify -q "${ref}" >/dev/null || die "no existe agent/agent/${slug} en el remote"

n_commits="$(git rev-list --count "main..${ref}")"
tip="$(git rev-parse "${ref}")"

rollback() {
    echo "promote: abortado, restaurando main" >&2
    git reset -q --hard HEAD
}
trap rollback ERR

git merge --squash "${ref}"
# La bitácora se queda solo en el repo de servicio.
git rm -rqf --ignore-unmatch docs/agent-log

if git diff --cached --name-only | grep -q '^config/'; then
    make split
fi

make check
verified="make check"
if [ "${skip_verify}" -eq 0 ]; then
    make clean
    make split
    make verify
    verified="make check, make clean+split+verify"
    uv run python tools/fn_db.py sync || true
    make --no-print-directory status >/dev/null || true
else
    verified="make check (make verify OMITIDO)"
    echo "AVISO: --skip-verify; el criterio de match no fue comprobado." >&2
fi
git add -u

ALLOW_MAIN=1 git commit -q -m "${msg}" -m "Agent-Branch: agent/${slug}
Agent-Tip: ${tip}
Agent-Commits: ${n_commits}
Verified: ${verified}"
trap - ERR

git tag -f "archive/${slug}" "${tip}"
git push agent "archive/${slug}" main
echo "Promovido agent/${slug} -> main ($(git rev-parse --short HEAD)); archivado como archive/${slug}."

# Higiene: muestra (sin borrar) las ramas ya archivadas. Borrar es decisión humana.
echo ""
bash tools/cleanup_branches.sh || true
echo "Para borrarlas (los tags archive/* las conservan): tools/cleanup_branches.sh --apply"
