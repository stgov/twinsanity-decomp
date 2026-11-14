#!/usr/bin/env bash
# Limpieza selectiva de recursos Docker de twinsanity-decomp.
# Por defecto corre en dry-run; pasa --apply para ejecutar las eliminaciones.
# NUNCA toca contenedores, volúmenes o imágenes de otros proyectos (dam_*, compose_dam_*, vscode).
set -euo pipefail

APPLY=0
for arg in "$@"; do
    case "$arg" in
        --apply) APPLY=1 ;;
        -h|--help)
            echo "Uso: $0 [--apply]"
            echo "  Sin --apply muestra lo que se eliminaría (dry-run)."
            exit 0
            ;;
        *)
            echo "Argumento desconocido: $arg" >&2
            exit 1
            ;;
    esac
done

mode="DRY-RUN"
if [ "$APPLY" -eq 1 ]; then
    mode="APPLY"
fi
echo "=== docker_cleanup ($mode) ==="

# 1. Contenedores detenidos del proyecto
mapfile -t containers < <(
    docker ps -a --filter "status=exited" --filter "status=created" --format "{{.Names}}" \
        | grep -E '^twinsanity-(decomp|w2|w3)-dev-1$' || true
)
echo ""
echo "[1] Contenedores detenidos twinsanity-*:"
if [ "${#containers[@]}" -eq 0 ]; then
    echo "  (ninguno)"
else
    for c in "${containers[@]}"; do
        echo "  - $c"
        if [ "$APPLY" -eq 1 ]; then
            docker rm "$c"
        fi
    done
fi

# 2. Imagen huérfana 051f974c0d68 e imágenes dangling (<none>)
echo ""
echo "[2] Imágenes huérfanas / dangling:"
mapfile -t images < <(
    {
        docker images --filter "dangling=true" -q
        docker images --format "{{.ID}}" | grep -E '^051f974c0d68$' || true
    } | sort -u
)
if [ "${#images[@]}" -eq 0 ]; then
    echo "  (ninguna)"
else
    for img in "${images[@]}"; do
        echo "  - $img"
        if [ "$APPLY" -eq 1 ]; then
            docker rmi "$img" || true
        fi
    done
fi

# 3. Build cache antiguo (>72h)
echo ""
echo "[3] Build cache (>72h):"
if [ "$APPLY" -eq 1 ]; then
    docker builder prune -f --filter "until=72h"
else
    echo "  (dry-run) ejecutaría: docker builder prune -f --filter \"until=72h\""
fi

# 4. Volúmenes anónimos huérfanos (excluye dam_*, compose_dam_*, vscode)
echo ""
echo "[4] Volúmenes anónimos huérfanos (excluye dam_*, compose_dam_*, vscode):"
mapfile -t volumes < <(
    docker volume ls -qf "dangling=true" \
        | grep -Ev '^(dam_|compose_dam_|vscode)' \
        | grep -E '^[0-9a-f]{64}$' || true
)
if [ "${#volumes[@]}" -eq 0 ]; then
    echo "  (ninguno)"
else
    for v in "${volumes[@]}"; do
        echo "  - $v"
        if [ "$APPLY" -eq 1 ]; then
            docker volume rm "$v"
        fi
    done
fi

echo ""
if [ "$APPLY" -eq 0 ]; then
    echo "Dry-run completo. Vuelve a ejecutar con --apply tras confirmar."
fi
