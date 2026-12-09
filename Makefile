.PHONY: setup split lint fmt hooks test check info build verify nonmatching report status dashboard doctor clean help
YAML := config/SLUS_209.09.yaml
OBJDIFF ?= $(shell command -v objdiff-cli 2>/dev/null || echo tools/bin/objdiff-cli)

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

# Compila los bloques #ifdef NON_MATCHING (sin tocar el build normal) y da su fuzzy % por función.
nonmatching: build
	ninja nonmatching-objs
	$(OBJDIFF) report generate -p build/nonmatching -o build/report-nonmatching.json

# Métrica oficial: reporte de objdiff (código igualado por unidad y categoría).
report: build
	ninja objdiff-targets
	$(OBJDIFF) report generate -o build/report.json

status:
	-@$(MAKE) --no-print-directory report
	uv run python tools/status.py

dashboard:
	python3 tools/dashboard.py --host 0.0.0.0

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
	@echo "  nonmatching - compila los bloques NON_MATCHING y genera build/report-nonmatching.json"
	@echo "  report  - reporte de objdiff (build/report.json, métrica oficial)"
	@echo "  status  - make report + resumen de progreso y docs/progress.json"
	@echo "  dashboard - progreso en vivo en http://localhost:8765"
	@echo "  info    - inspecciona el ELF original"
	@echo "Ver índice completo de scripts en tools/README.md"
