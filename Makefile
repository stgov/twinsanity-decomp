.PHONY: setup split lint fmt hooks check info build verify clean
YAML := config/SLUS_209.09.yaml

setup:
	uv sync
	uv run pre-commit install --hook-type pre-commit --hook-type commit-msg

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

check: lint hooks

info:
	tools/elf_info.sh extern/SLUS_209.09

build:
	@echo "Pendiente: Fase 1 (configure.py + ninja)"; exit 1

verify:
	@echo "Pendiente: Fase 1 (tools/verify.py)"; exit 1

clean:
	rm -rf build asm
