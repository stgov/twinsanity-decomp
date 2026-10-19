from __future__ import annotations

from pathlib import Path

from tools.guard_no_binaries import check, main


def test_guard_allowed_files(tmp_path: Path) -> None:
    assert check("extern/.gitkeep") == []
    assert check("src/.gitkeep") == []
    assert check("include/.gitkeep") == []


def test_guard_source_code(tmp_path: Path) -> None:
    c_file = tmp_path / "test.c"
    c_file.write_text("int main(void) { return 0; }\n", encoding="utf-8")
    assert check(str(c_file)) == []


def test_guard_blocked_prefix() -> None:
    assert len(check("extern/SLUS_209.09")) > 0
    assert len(check("asm/cod/000000.s")) > 0
    assert len(check("build/SLUS_209.09.elf")) > 0
    assert len(check("assets/textures.bin")) > 0
    assert len(check("tools/compilers/gcc")) > 0


def test_guard_blocked_suffix() -> None:
    assert len(check("foo.rom")) > 0
    assert len(check("game.elf")) > 0
    assert len(check("disc.iso")) > 0
    assert len(check("data.bin")) > 0
    assert len(check("object.o")) > 0


def test_guard_elf_magic(tmp_path: Path) -> None:
    elf_file = tmp_path / "innocent.txt"
    elf_file.write_bytes(b"\x7fELF" + b"\x00" * 20)
    problems = check(str(elf_file))
    assert any("cabecera ELF" in p for p in problems)


def test_guard_main(tmp_path: Path) -> None:
    good_file = tmp_path / "valid.py"
    good_file.write_text("print('hello')", encoding="utf-8")
    assert main([str(good_file)]) == 0

    bad_file = tmp_path / "test.elf"
    bad_file.write_bytes(b"\x7fELF")
    assert main([str(bad_file)]) == 1
