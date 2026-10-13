#!/usr/bin/env python3
"""Hook PreToolUse para agentes (formato Claude Code: JSON por stdin, exit 2 = bloquear).

Bloquea ediciones en extern/, asm/, build/ y comandos peligrosos o ruidosos.
Para otros agentes, la defensa portable son AGENTS.md y los git hooks (pre-commit).
"""

import json
import re
import sys

PROTECTED = ("extern/", "asm/", "build/")

BASH_RULES = [
    (r"--no-verify", "No se permite saltar los hooks (--no-verify)."),
    (r"git\s+push\b.*(--force|\s-f\b)", "No se permite push forzado."),
    (r"\brm\s+-[a-zA-Z]*[rR][a-zA-Z]*\s+(/|~|\.)(\s|$)", "rm -rf peligroso."),
    (r"\b(rm|mv|tee|truncate)\b[^|;&]*\bextern/", "extern/ es de solo lectura."),
    (r"\bsed\s+-i\b[^|;&]*\bextern/", "extern/ es de solo lectura."),
    (r"\b(cat|less|more)\s+(\./)?asm/", "No imprimas asm/ completo: usa grep, sed -n o head."),
    (r"splat\s+create_config", "create_config sobrescribiría la configuración."),
]


def block(msg: str) -> None:
    print(f"BLOQUEADO: {msg}", file=sys.stderr)
    sys.exit(2)


def main() -> None:
    try:
        data = json.load(sys.stdin)
    except json.JSONDecodeError:
        sys.exit(0)

    tool = data.get("tool_name", "")
    tool_input = data.get("tool_input") or {}

    if tool in {"Edit", "Write", "MultiEdit"}:
        path = (tool_input.get("file_path") or tool_input.get("path") or "").replace("\\", "/")
        for prefix in PROTECTED:
            if path.startswith(prefix) or f"/{prefix}" in path:
                if not path.endswith(".gitkeep"):
                    block(f"{prefix} es generado o de solo lectura; no lo edites a mano.")

    if tool == "Bash":
        command = tool_input.get("command", "")
        for pattern, message in BASH_RULES:
            if re.search(pattern, command):
                block(message)

    sys.exit(0)


if __name__ == "__main__":
    main()
