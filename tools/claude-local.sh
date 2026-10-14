#!/usr/bin/env bash
# Lanza Claude Code contra el Ollama de Windows (host del devcontainer).
# Uso:  tools/claude-local            -> modelo por defecto
#       CLAUDE_LOCAL_MODEL=qwen3-coder tools/claude-local
set -euo pipefail

export ANTHROPIC_BASE_URL="${OLLAMA_URL:-http://host.docker.internal:11434}"
export ANTHROPIC_AUTH_TOKEN="ollama"
export ANTHROPIC_API_KEY=""
export CLAUDE_CODE_MAX_OUTPUT_TOKENS="${CLAUDE_CODE_MAX_OUTPUT_TOKENS:-4096}"

exec claude --model "${CLAUDE_LOCAL_MODEL:-gpt-oss:20b}" --tools "Bash,Edit,Write,Read" --effort low "$@"
