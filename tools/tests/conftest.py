from __future__ import annotations

from pathlib import Path

import pytest


@pytest.fixture(autouse=True)
def _isolated_attempts_tsv(tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> Path:
    """Ningún test debe escribir el config/attempts.tsv versionado del repo."""
    import tools.fn_db as fn_db_mod

    path = tmp_path / "attempts.tsv"
    monkeypatch.setattr(fn_db_mod, "ATTEMPTS_PATH", path)
    monkeypatch.setattr(fn_db_mod, "current_branch", lambda: "agent/test")
    return path
