from __future__ import annotations

import hashlib
from pathlib import Path

import pytest
import yaml

from tools.verify import main, sha1_file


def test_sha1_file(tmp_path: Path) -> None:
    test_file = tmp_path / "sample.bin"
    content = b"Crash Bandicoot Twinsanity\n"
    test_file.write_bytes(content)

    expected = hashlib.sha1(content).hexdigest().lower()
    assert sha1_file(test_file) == expected


def test_verify_success(tmp_path: Path, capsys: pytest.CaptureFixture[str]) -> None:
    rom = tmp_path / "test.rom"
    rom_bytes = b"sample rom content"
    rom.write_bytes(rom_bytes)
    sha1 = hashlib.sha1(rom_bytes).hexdigest().lower()

    cfg = tmp_path / "test.yaml"
    cfg.write_text(yaml.safe_dump({"sha1": sha1}), encoding="utf-8")

    ret = main(["--config", str(cfg), "--rom", str(rom)])
    assert ret == 0
    captured = capsys.readouterr()
    assert f"OK: {sha1}" in captured.out


def test_verify_hash_mismatch(tmp_path: Path, capsys: pytest.CaptureFixture[str]) -> None:
    rom = tmp_path / "test.rom"
    rom.write_bytes(b"actual content")

    dummy_sha1 = "0123456789abcdef0123456789abcdef01234567"
    cfg = tmp_path / "test.yaml"
    cfg.write_text(yaml.safe_dump({"sha1": dummy_sha1}), encoding="utf-8")

    ret = main(["--config", str(cfg), "--rom", str(rom)])
    assert ret == 1
    captured = capsys.readouterr()
    assert "FAIL" in captured.out
    assert "esperado: 0123456789abcdef0123456789abcdef01234567" in captured.out


def test_verify_missing_config(tmp_path: Path, capsys: pytest.CaptureFixture[str]) -> None:
    rom = tmp_path / "test.rom"
    rom.write_bytes(b"content")
    cfg = tmp_path / "nonexistent.yaml"

    ret = main(["--config", str(cfg), "--rom", str(rom)])
    assert ret == 1
    captured = capsys.readouterr()
    assert "FAIL: no existe config" in captured.err


def test_verify_missing_rom(tmp_path: Path, capsys: pytest.CaptureFixture[str]) -> None:
    cfg = tmp_path / "test.yaml"
    cfg.write_text(yaml.safe_dump({"sha1": "abcdef"}), encoding="utf-8")
    rom = tmp_path / "nonexistent.rom"

    ret = main(["--config", str(cfg), "--rom", str(rom)])
    assert ret == 1
    captured = capsys.readouterr()
    assert "FAIL: no existe ROM" in captured.err


def test_verify_empty_sha1(tmp_path: Path, capsys: pytest.CaptureFixture[str]) -> None:
    rom = tmp_path / "test.rom"
    rom.write_bytes(b"content")
    cfg = tmp_path / "test.yaml"
    cfg.write_text(yaml.safe_dump({"sha1": ""}), encoding="utf-8")

    ret = main(["--config", str(cfg), "--rom", str(rom)])
    assert ret == 1
    captured = capsys.readouterr()
    assert "campo 'sha1' vacío" in captured.err
