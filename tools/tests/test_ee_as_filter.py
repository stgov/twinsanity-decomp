from __future__ import annotations

from pathlib import Path

from tools.ee_as_filter import le_hex_to_word, process_s_file, transform_included_asm


def test_le_hex_to_word() -> None:
    # 20 00 02 3c -> 0x3c020020
    assert le_hex_to_word("2000023c") == "0x3c020020"
    # 08 00 e0 03 -> 0x03e00008 (jr $ra)
    assert le_hex_to_word("0800e003") == "0x03e00008"
    # 00 00 00 00 -> 0x00000000 (nop)
    assert le_hex_to_word("00000000") == "0x00000000"


def test_transform_included_asm(tmp_path: Path) -> None:
    asm_file = tmp_path / "func.s"
    asm_file.write_text(
        """glabel func_001014B8
/* 001014B8 000000 2000023c */  lui        $v0, 0x20
/* 001014BC 000004 0000428c */  lw         $v0, %lo(D_00200000)($v0)
/* 001014C0 000008 10005c27 */  addiu      $gp, $28, %gp_rel(D_002EC000)
/* 001014C4 00000C 14005c8f */  lw         $gp, %gp_rel(D_002EC004)($28)
/* 001014C8 000010 0800e003 */  jr         $ra
/* 001014CC 000014 00000000 */  nop
""",
        encoding="utf-8",
    )

    seen_externs: set[str] = set()
    out = transform_included_asm(asm_file, seen_externs)
    text = "".join(out)

    # Lui has no reloc, so it should be emitted as .word
    assert ".word      0x3c020020" in text
    # %lo has relocation, keep line
    assert "%lo(D_00200000)" in text
    # addiu %gp_rel transformed to .set macro; la
    assert ".extern D_002EC000, 1" in text
    assert ".set macro; la $gp, D_002EC000; .set nomacro" in text
    # lw %gp_rel transformed
    assert ".extern D_002EC004, 1" in text
    assert ".set macro; lw $gp, D_002EC004; .set nomacro" in text
    # jr $ra has no reloc, emitted as .word
    assert ".word      0x03e00008" in text
    # nop has no reloc, emitted as .word
    assert ".word      0x00000000" in text


def test_process_s_file_cop1_nop(tmp_path: Path) -> None:
    s_file = tmp_path / "test.s"
    s_file.write_text(
        """\tmtc1 $a0, $f0
\t#nop
\tlw $v0, 0($a0)
\t#nop
""",
        encoding="utf-8",
    )

    process_s_file(s_file)
    result = s_file.read_text(encoding="utf-8")

    # mtc1 followed by #nop -> converted to nop
    assert "\tmtc1 $a0, $f0\n\tnop\n" in result
    # lw followed by #nop -> kept as #nop
    assert "\tlw $v0, 0($a0)\n\t#nop\n" in result


def test_process_s_file_include_expansion(tmp_path: Path) -> None:
    inc_file = tmp_path / "sub.s"
    inc_file.write_text(
        """/* 00100000 000000 0800e003 */  jr         $ra
/* 00100004 000004 00000000 */  nop
""",
        encoding="utf-8",
    )

    s_file = tmp_path / "main.s"
    s_file.write_text(
        f""".text
\t.include "{inc_file.as_posix()}"
""",
        encoding="utf-8",
    )

    process_s_file(s_file)
    result = s_file.read_text(encoding="utf-8")

    assert ".include" not in result
    assert ".word      0x03e00008" in result
    assert ".word      0x00000000" in result
