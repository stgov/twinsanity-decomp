.PHONY: setup split lint fmt hooks test check info build verify nonmatching status doctor clean help infra-up infra-down
YAML := config/SLUS_209.09.yaml

setup:
	uv sync
	uv run pre-commit install --hook-type pre-commit --hook-type commit-msg
	uv run python tools/sync_skills.py

split:
	uv run python -m splat split $(YAML)

lint:
	uv run ruff check .
	uv run ruff format --check .

fmt:
	uv run ruff check --fix .
	uv run ruff format .

hooks:
	uv run pre-commit run --all-files

test:
	uv run pytest

check: lint hooks test
	uv run python tools/sync_skills.py --check
	uv run python tools/check_symbols.py

info:
	bash tools/elf_info.sh extern/SLUS_209.09

build:
	uv run python configure.py
	ninja

verify: build
	uv run python tools/verify.py
	uv run python tools/check_map.py

nonmatching:
	NON_MATCHING=1 uv run python configure.py
	ninja

status:
	uv run python tools/status.py

doctor:
	uv run python tools/doctor.py

clean:
	rm -rf build asm build.ninja

help:
	@echo "Targets principales:"
	@echo "  setup   - uv sync + pre-commit hooks"
	@echo "  split   - ejecuta splat sobre config/SLUS_209.09.yaml"
	@echo "  build   - configure.py + ninja"
	@echo "  verify  - verifica SHA1 del ROM"
	@echo "  check   - ruff lint/format + pre-commit + pytest"
	@echo "  status  - resumen de progreso y docs/progress.json"
	@echo "  info    - inspecciona el ELF original"
	@echo "Ver índice completo de scripts en tools/README.md"

infra-up:
	docker compose -f infra/compose.db.yaml up -d --wait

infra-down:
	docker compose -f infra/compose.db.yaml down
