from __future__ import annotations

from pathlib import Path

from tools.check_map import check_map
from tools.check_symbols import check_src_consistency, check_symbol_addrs


def test_check_map_ok(tmp_path: Path) -> None:
    m = tmp_path / "ok.map"
    m.write_text(
        ".cod            0x00100000   0x20a0b8 load address 0x00000000\n"
        "                0x003114f0                        _gp = (cod_SDATA_START + 0x7ff0)\n",
        encoding="utf-8",
    )
    assert check_map(m) == []


def test_check_map_detects_common_and_drift(tmp_path: Path) -> None:
    m = tmp_path / "bad.map"
    m.write_text(
        ".cod            0x00100000   0x20a0bc load address 0x00000000\n"
        "                0x003114f0                        _gp = (cod_SDATA_START + 0x7ff0)\n"
        " COMMON         0x0030a100        0x4 build/src/cod/000100.o\n",
        encoding="utf-8",
    )
    errs = check_map(m)
    assert len(errs) == 2
    assert any("tamaño" in e for e in errs)
    assert any("COMMON" in e for e in errs)


def test_check_symbol_addrs_duplicates(tmp_path: Path) -> None:
    syms = tmp_path / "syms.txt"
    syms.write_text(
        "foo = 0x00100100;\nbar = 0x00100100;\nfoo = 0x00100200;\n",
        encoding="utf-8",
    )
    errs = check_symbol_addrs(syms)
    assert len(errs) == 2


def test_check_src_consistency_conflicts(tmp_path: Path) -> None:
    (tmp_path / "a.c").write_text(
        "extern void foo(int a);\nvoid func_00100100(void) {}\n",
        encoding="utf-8",
    )
    (tmp_path / "b.c").write_text(
        'extern int foo(void);\nINCLUDE_ASM("asm/nonmatchings/cod/b", func_00100100);\n',
        encoding="utf-8",
    )
    errs, warns = check_src_consistency(tmp_path)
    assert len(errs) == 1
    assert "func_00100100" in errs[0]
    assert len(warns) == 1
    assert "foo" in warns[0]
