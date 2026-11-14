"""Tests para tools/doctor.py."""

from __future__ import annotations

import json
import subprocess
from pathlib import Path
from unittest.mock import patch

from tools import doctor


def _cp(stdout: str = "", returncode: int = 0) -> subprocess.CompletedProcess[str]:
    return subprocess.CompletedProcess(args=[], returncode=returncode, stdout=stdout, stderr="")


def test_check_hooks_missing_and_present(tmp_path: Path) -> None:
    assert doctor.check_hooks(tmp_path).status == "fail"

    hooks_dir = tmp_path / ".git" / "hooks"
    hooks_dir.mkdir(parents=True)
    (hooks_dir / "pre-commit").write_text("#!/bin/sh\n", encoding="utf-8")
    (hooks_dir / "commit-msg").write_text("#!/bin/sh\n", encoding="utf-8")
    assert doctor.check_hooks(tmp_path).status == "ok"


def test_check_remotes_resolves_relative_agent(tmp_path: Path) -> None:
    aux = tmp_path / "git-auxiliares" / "twinsanity-agent.git"
    aux.mkdir(parents=True)
    repo = tmp_path / "repo"
    repo.mkdir()

    out = (
        "origin\thttps://example.com/repo.git (fetch)\n"
        "agent\t../git-auxiliares/twinsanity-agent.git (fetch)\n"
    )
    with patch.object(doctor, "_run", return_value=_cp(out, 0)):
        res = doctor.check_remotes(repo)
    assert res.status == "ok"

    agent_only = "agent\t../git-auxiliares/twinsanity-agent.git (fetch)\n"
    with patch.object(doctor, "_run", return_value=_cp(agent_only, 0)):
        res_only_agent = doctor.check_remotes(repo)
    assert res_only_agent.status == "ok"

    with patch.object(
        doctor, "_run", return_value=_cp("origin\thttps://example.com/repo.git (fetch)\n", 0)
    ):
        res_missing = doctor.check_remotes(repo)
    assert res_missing.status == "fail"


def test_check_git_state_branches(tmp_path: Path) -> None:
    with patch.object(doctor, "_run", side_effect=[_cp("agent/env-f2\n"), _cp("")]):
        assert doctor.check_git_state(tmp_path).status == "ok"

    with patch.object(doctor, "_run", side_effect=[_cp("main\n"), _cp("")]):
        assert doctor.check_git_state(tmp_path).status == "warn"


def test_main_json_output(capsys) -> None:
    fake_checks = [
        doctor.CheckResult("environment", "ok", "ok"),
        doctor.CheckResult("hooks", "ok", "ok"),
    ]
    with patch.object(doctor, "run_all_checks", return_value=fake_checks):
        rc = doctor.main(["--json"])
    assert rc == 0
    data = json.loads(capsys.readouterr().out)
    assert data["ok"] is True
    assert len(data["checks"]) == 2


def test_check_compilers(tmp_path: Path) -> None:
    from tools import doctor

    assert doctor.check_compilers(tmp_path).status == "fail"
    comp = tmp_path / "tools" / "compilers"
    comp.mkdir(parents=True)
    (comp / "wibo").write_bytes(b"w")
    assert doctor.check_compilers(tmp_path).status == "warn"
    from tools import compilers

    compilers.write_manifest(compilers.scan(comp), tmp_path / "tools" / "compilers.sha256")
    assert doctor.check_compilers(tmp_path).status == "ok"
    (comp / "wibo").write_bytes(b"cambiado")
    assert doctor.check_compilers(tmp_path).status == "fail"
