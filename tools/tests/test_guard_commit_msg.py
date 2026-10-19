from __future__ import annotations

from tools.guard_commit_msg import EXEMPT, FORMAT


def test_valid_commit_messages() -> None:
    valid = [
        "feat: soporte para gcc 2.9",
        "feat(build): agregar ninja_syntax",
        "fix(ee_as_filter): resolver COP1 nop hazard",
        "build(docker): actualizar devcontainer",
        "docs(plan): marcar tarea 6.4",
        "chore: limpiar dependencias",
        "match(cod): func_001014B8",
    ]
    for msg in valid:
        assert FORMAT.match(msg) is not None, f"Expected {msg!r} to be valid"


def test_invalid_commit_messages() -> None:
    invalid = [
        "update readme",
        "wip",
        "FEAT: mayusculas no permitidas",
        "fix : espacio antes de dos puntos",
        "unknown(type): test",
        "docs:sin_espacio",
    ]
    for msg in invalid:
        assert FORMAT.match(msg) is None, f"Expected {msg!r} to be invalid"


def test_exempt_messages() -> None:
    exempt = [
        "Merge branch 'main' of repo",
        "Revert 'feat: algo'",
        "fixup! match(cod): func_001014B8",
        "squash! match(cod): func_001014B8",
    ]
    for msg in exempt:
        assert msg.startswith(EXEMPT)
