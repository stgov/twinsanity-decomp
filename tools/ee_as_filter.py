#!/usr/bin/env python3
"""Preprocesa archivos .s generados por ee-gcc -S antes de pasarlos a ee/bin/as.

Expande directivas .include "asm/nonmatchings/..." generadas por INCLUDE_ASM:
- Convierte expresiones %gp_rel(sym)($28) de spimdisasm a sintaxis compatible con
  el ensamblador original de Sony (ee-gcc 2.9-ee-991111-01).
- Emite instrucciones sin relocación en bloques INCLUDE_ASM como .word exactos
  para evitar que ee/bin/as inserte NOPs adicionales por el workaround de loops
  cortos del R5900 sobre código ya ensamblado (.set noreorder).
"""

from __future__ import annotations

import re
import struct
import sys
from pathlib import Path

INCLUDE_RE = re.compile(r'^\s*\.include\s+"([^"]+)"\s*$')
LI_S_RE = re.compile(r"^\s*li\.s\s+(\$f\d+),\s*([0-9.eE+-]+)\s*$")
SYM_OFFSET_MEM_RE = re.compile(
    r"^\s*(l\.s|s\.s|lwc1|swc1|lw|sw|lh|lhu|sh|lb|lbu|sb)\s+(\$\w+),\s*([A-Za-z_.$][A-Za-z0-9_.$]*\+\d+)\s*$"
)
INT_LOADS = {"lw", "lh", "lhu", "lb", "lbu"}
LABEL_DEF_RE = re.compile(r"^(\$L\d+):\s*$")
BRANCH_BACK_RE = re.compile(r"^\s*b[a-z0-9]*\s+(?:[^,]+,\s*)*(\$L\d+)\s*$")
ADDIU_GPREL_RE = re.compile(
    r"^(\s*(?:/\*.*?\*/\s*)?)addiu\s+(\$\w+),\s*\$28,\s*%gp_rel\(([^)]+)\)(.*)$"
)
MEM_GPREL_RE = re.compile(
    r"^(\s*(?:/\*.*?\*/\s*)?)(\w+)\s+(\$\w+),\s*%gp_rel\(([^)]+)\)\(\$28\)(.*)$"
)
RAW_INSN_RE = re.compile(
    r"^(\s*/\*\s*[0-9A-Fa-f]+\s+[0-9A-Fa-f]+\s+([0-9A-Fa-f]{8})\s*\*/)\s+([a-zA-Z0-9_.]+)\b(.*)$"
)
SYM_RE = re.compile(r"([A-Za-z_.$][A-Za-z0-9_.$]*)")


def le_hex_to_word(le_hex: str) -> str:
    b0 = le_hex[0:2]
    b1 = le_hex[2:4]
    b2 = le_hex[4:6]
    b3 = le_hex[6:8]
    return f"0x{b3}{b2}{b1}{b0}"


def transform_included_asm(path: Path, seen_externs: set[str]) -> list[str]:
    out: list[str] = []
    for line in path.read_text(encoding="utf-8").splitlines(keepends=True):
        m_add = ADDIU_GPREL_RE.match(line)
        if m_add:
            prefix, reg, expr, suffix = m_add.groups()
            sym_m = SYM_RE.search(expr)
            if sym_m:
                sym = sym_m.group(1)
                if sym not in seen_externs:
                    out.append(f".extern {sym}, 1\n")
                    seen_externs.add(sym)
            out.append(f"{prefix}.set macro; la {reg}, {expr}; .set nomacro{suffix}\n")
            continue

        m_mem = MEM_GPREL_RE.match(line)
        if m_mem:
            prefix, op, reg, expr, suffix = m_mem.groups()
            sym_m = SYM_RE.search(expr)
            if sym_m:
                sym = sym_m.group(1)
                if sym not in seen_externs:
                    out.append(f".extern {sym}, 1\n")
                    seen_externs.add(sym)
            out.append(f"{prefix}.set macro; {op} {reg}, {expr}; .set nomacro{suffix}\n")
            continue

        m_raw = RAW_INSN_RE.match(line)
        if m_raw:
            comment, le_hex, mnemonic, rest = m_raw.groups()
            has_reloc = (
                "%hi(" in rest
                or "%lo(" in rest
                or "%gp_rel(" in rest
                or (mnemonic in ("jal", "j") and ".L" not in rest)
            )
            if not has_reloc:
                word_val = le_hex_to_word(le_hex)
                out.append(f"{comment}  .word      {word_val}\n")
                continue

        out.append(line)
    return out


def process_s_file(s_path: Path) -> None:
    raw_text = s_path.read_text(encoding="utf-8").replace("\r\n", "\n")
    lines = raw_text.splitlines(keepends=True)
    has_inc = any(".include" in line for line in lines)
    has_nop = any(line.strip() == "#nop" for line in lines)
    has_lis = any("li.s" in line for line in lines)
    has_sym_off = any(SYM_OFFSET_MEM_RE.match(line) is not None for line in lines)
    has_local_lbl = any("$L" in line for line in lines)
    if not has_inc and not has_nop and not has_lis and not has_sym_off and not has_local_lbl:
        if "\r\n" in s_path.read_text(encoding="utf-8"):
            s_path.write_text(raw_text, encoding="utf-8")
        return

    out: list[str] = []
    seen_externs: set[str] = set()
    prev_instr = ""
    label_insn_count: dict[str, int] = {}

    def add_insns(n: int) -> None:
        for k in label_insn_count:
            label_insn_count[k] += n

    for line in lines:
        stripped = line.strip()
        m_lbl = LABEL_DEF_RE.match(stripped)
        if m_lbl:
            label_insn_count[m_lbl.group(1)] = 0
            out.append(line)
            continue

        m_lis = LI_S_RE.match(line)
        if m_lis:
            freg, val_str = m_lis.groups()
            val = float(val_str)
            u32_val = struct.unpack(">I", struct.pack(">f", val))[0]
            hi = u32_val >> 16
            lo = u32_val & 0xFFFF
            if lo == 0:
                out.append(f"\tlui\t$1, 0x{hi:04x}\n\tmtc1\t$1, {freg}\n")
                add_insns(2)
            else:
                out.append(
                    f"\tlui\t$1, 0x{hi:04x}\n\tori\t$1, $1, 0x{lo:04x}\n\tmtc1\t$1, {freg}\n"
                )
                add_insns(3)
            prev_instr = "mtc1"
            continue
        m_sym_off = SYM_OFFSET_MEM_RE.match(line)
        if m_sym_off:
            op, reg, expr = m_sym_off.groups()
            real_op = {"l.s": "lwc1", "s.s": "swc1"}.get(op, op)
            # Como GAS: una carga entera usa su registro destino como temporal; stores y FP, $at.
            tmp = reg if real_op in INT_LOADS and reg not in ("$0", "$zero") else "$1"
            out.append(f"\tlui\t{tmp}, %hi({expr})\n\t{real_op}\t{reg}, %lo({expr})({tmp})\n")
            add_insns(2)
            prev_instr = real_op
            continue
        if stripped == "#nop":
            if any(k in prev_instr for k in ("mtc1", "li.s")):
                out.append("\tnop\n")
                add_insns(1)
            else:
                out.append(line)
            continue

        m_br = BRANCH_BACK_RE.match(stripped)
        if m_br:
            target_lbl = m_br.group(1)
            if target_lbl in label_insn_count and label_insn_count[target_lbl] < 4:
                pad = 4 - label_insn_count[target_lbl]
                out.append("\tnop\n" * pad)
                add_insns(pad)

        if (
            stripped
            and not stripped.startswith("#")
            and not stripped.startswith(".")
            and not stripped.endswith(":")
        ):
            prev_instr = stripped
            add_insns(1)

        m_inc = INCLUDE_RE.match(line)
        if m_inc:
            inc_path = Path(m_inc.group(1))
            if inc_path.is_file():
                out.extend(transform_included_asm(inc_path, seen_externs))
                continue
        out.append(line)

    s_path.write_text("".join(out), encoding="utf-8")


def main() -> int:
    if len(sys.argv) != 2:
        print("uso: ee_as_filter.py <archivo.s>", file=sys.stderr)
        return 1
    process_s_file(Path(sys.argv[1]))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
