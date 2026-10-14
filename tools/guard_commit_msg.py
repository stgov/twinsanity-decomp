#!/usr/bin/env python3
"""Hook commit-msg.

- Bloquea commits directos en main/master (salvo ALLOW_MAIN=1, que usa promote.sh;
  un humano puede usarlo a conciencia).
- Exige el formato `tipo(ámbito): resumen` de AGENTS.md.
"""

import os
import re
import subprocess
import sys

TYPES = "feat|fix|build|docs|chore|match"
FORMAT = re.compile(rf"^({TYPES})(\([^)]+\))?: .+")
EXEMPT = ("Merge ", "Revert ", "fixup!", "squash!")


def main() -> int:
    branch = subprocess.run(
        ["git", "branch", "--show-current"], capture_output=True, text=True
    ).stdout.strip()
    if branch in ("main", "master") and os.environ.get("ALLOW_MAIN") != "1":
        print(
            "BLOQUEADO: commits directos a main no permitidos.\n"
            "Usa una rama agent/* (tools/agent_start.sh) y tools/promote.sh.",
            file=sys.stderr,
        )
        return 1

    with open(sys.argv[1], encoding="utf-8") as fh:
        first = fh.readline().strip()
    if not first.startswith(EXEMPT) and not FORMAT.match(first):
        print(
            f"BLOQUEADO: mensaje inválido: {first!r}\n"
            f"Formato: tipo(ámbito): resumen, con tipo en {TYPES}.",
            file=sys.stderr,
        )
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
