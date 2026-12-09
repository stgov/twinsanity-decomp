#!/usr/bin/env python3
"""Guarda de entorno: los commits y push de agentes se hacen dentro del devcontainer.

Fuera del contenedor no están el toolchain fijado ni la base de reclamos montada en
/git-auxiliares, así que un commit desde el host podría saltarse la coordinación.
Se omite en CI. Un humano puede forzarlo con ALLOW_HOST=1 (nunca un agente).
"""

from __future__ import annotations

import os
import sys
from pathlib import Path

MARKERS = (Path("/.dockerenv"), Path("/run/.containerenv"))


def in_container() -> bool:
    return any(p.exists() for p in MARKERS)


def main() -> int:
    if os.environ.get("CI") or os.environ.get("ALLOW_HOST") == "1" or in_container():
        return 0
    print(
        "BLOQUEADO: commit/push fuera del devcontainer. Usa\n"
        "  docker exec -u dev -w /workspace <contenedor> bash -lc '...'\n"
        "(ver docs/WORKFLOW.md y la skill parallel-agent).",
        file=sys.stderr,
    )
    return 1


if __name__ == "__main__":
    sys.exit(main())
