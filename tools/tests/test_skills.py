"""Tests para skills canónicas en .agents/skills y tools/sync_skills.py."""

from __future__ import annotations

from pathlib import Path

import yaml

from tools import sync_skills

ROOT = Path(__file__).resolve().parent.parent.parent
AGENTS_SKILLS = ROOT / ".agents" / "skills"


def _parse_frontmatter(skill_md: Path) -> dict:
    text = skill_md.read_text(encoding="utf-8")
    assert text.startswith("---\n"), f"{skill_md} debe iniciar con frontmatter YAML"
    end = text.find("\n---\n", 4)
    assert end != -1, f"{skill_md} no cierra el frontmatter YAML"
    data = yaml.safe_load(text[4:end])
    assert isinstance(data, dict)
    return data


def test_all_skills_have_valid_frontmatter() -> None:
    skill_dirs = [d for d in AGENTS_SKILLS.iterdir() if d.is_dir()]
    assert len(skill_dirs) >= 5
    for d in skill_dirs:
        skill_md = d / "SKILL.md"
        assert skill_md.is_file(), f"Falta {skill_md}"
        fm = _parse_frontmatter(skill_md)
        assert fm.get("name") == d.name
        desc = fm.get("description", "")
        assert isinstance(desc, str) and desc.strip(), f"Descripción vacía en {skill_md}"


def test_sync_skills_roundtrip_and_drift(tmp_path: Path) -> None:
    src = tmp_path / ".agents" / "skills"
    dst = tmp_path / ".claude" / "skills"
    (src / "demo").mkdir(parents=True)
    (src / "demo" / "SKILL.md").write_text("---\nname: demo\n---\n", encoding="utf-8")

    assert sync_skills.check_sync(src, dst) != []
    sync_skills.sync_skills(src, dst)
    assert sync_skills.check_sync(src, dst) == []

    # Edición manual en destino debe fallar --check
    (dst / "demo" / "SKILL.md").write_text("edited", encoding="utf-8")
    assert sync_skills.check_sync(src, dst) != []


def test_repo_skills_in_sync() -> None:
    assert sync_skills.check_sync(AGENTS_SKILLS, ROOT / ".claude" / "skills") == []
