from __future__ import annotations

from tools.clang_format_hook import nonmatching_line_ranges


def test_nonmatching_line_ranges() -> None:
    text = (
        "int x;\n"  # 1
        "#ifdef NON_MATCHING\n"  # 2
        "/* decomp.me: https://decomp.me/scratch/AbC */\n"  # 3
        "int f(void) {return 1;}\n"  # 4
        "#else\n"  # 5
        'INCLUDE_ASM("asm/nonmatchings/cod/a", f);\n'  # 6
        "#endif\n"  # 7
        "#ifdef NON_MATCHING\n"  # 8
        "void g(void) {}\n"  # 9
        "#else\n"  # 10
        'INCLUDE_ASM("asm/nonmatchings/cod/a", g);\n'
        "#endif\n"
    )
    assert nonmatching_line_ranges(text) == [(3, 4), (9, 9)]


def test_no_blocks() -> None:
    assert nonmatching_line_ranges('INCLUDE_ASM("asm/x", f);\n') == []
