from __future__ import annotations

from pathlib import Path

from tools import compilers


def _make_tree(root: Path) -> None:
    (root / "bin").mkdir(parents=True)
    (root / "bin" / "ee-gcc").write_bytes(b"gcc")
    (root / "wibo").write_bytes(b"wibo")


def test_record_and_verify_ok(tmp_path: Path) -> None:
    comp = tmp_path / "compilers"
    _make_tree(comp)
    manifest = tmp_path / "compilers.sha256"
    compilers.write_manifest(compilers.scan(comp), manifest)
    assert compilers.verify(comp, manifest) == []


def test_verify_detects_changes(tmp_path: Path) -> None:
    comp = tmp_path / "compilers"
    _make_tree(comp)
    manifest = tmp_path / "compilers.sha256"
    compilers.write_manifest(compilers.scan(comp), manifest)
    (comp / "wibo").write_bytes(b"otro")
    (comp / "extra").write_bytes(b"x")
    (comp / "bin" / "ee-gcc").unlink()
    problems = compilers.verify(comp, manifest)
    assert "difiere wibo" in problems
    assert "sobra extra" in problems
    assert "falta bin/ee-gcc" in problems


def test_verify_missing_dir_or_manifest(tmp_path: Path) -> None:
    assert "no existe" in compilers.verify(tmp_path / "nada", tmp_path / "m")[0]
    comp = tmp_path / "compilers"
    _make_tree(comp)
    assert "record" in compilers.verify(comp, tmp_path / "m")[0]
