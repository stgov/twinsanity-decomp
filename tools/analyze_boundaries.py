#!/usr/bin/env python3
"""Analiza fronteras de archivos (TU), librerías SCE/libc y correlaciones .text/.rodata."""

from __future__ import annotations

import argparse
import re
from dataclasses import dataclass, field
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ASM_DIR = ROOT / "asm"
ROM_PATH = ROOT / "extern" / "SLUS_209.09.rom"

GLABEL_RE = re.compile(r"^glabel\s+(\S+)")
ENDLABEL_RE = re.compile(r"^endlabel\s+(\S+)")
NONMATCHING_RE = re.compile(r"^nonmatching\s+(\S+),\s*0x([0-9A-Fa-f]+)")
INSN_COMMENT_RE = re.compile(r"/\*\s*([0-9A-Fa-f]+)\s+([0-9A-Fa-f]+)\s+([0-9A-Fa-f]+)\s*\*/\s*(.*)")
DATA_ASCIZ_RE = re.compile(r"/\*\s*([0-9A-Fa-f]+)\s+([0-9A-Fa-f]+)\s*\*/\s*\.asciz\s+\"([^\"]+)\"")
SYM_REF_RE = re.compile(r"\b(D_[0-9A-Fa-f]{6,8}|jtbl_[0-9A-Fa-f]{6,8})\b")
JAL_RE = re.compile(r"\bjal\s+(func_[0-9A-Fa-f]{8}|_start)\b")
SYSCALL_VAL_RE = re.compile(r"addiu\s+\$v1,\s*\$zero,\s*(-?0x[0-9A-Fa-f]+|-?\d+)")


# Tabla estándar de syscalls del kernel de PS2 EE (SCE libkernl)
PS2_SYSCALLS: dict[int, str] = {
    0x00: "RFU000_FullReset",
    0x01: "ResetEE",
    0x02: "SetGsCrt",
    0x03: "RFU003",
    0x04: "Exit",
    0x05: "RFU005_ExceptionEpilogue",
    0x06: "LoadExecPS2",
    0x07: "ExecPS2",
    0x08: "RFU009",
    0x09: "GetSysCallTLS",
    0x0A: "AddSbusIntcHandler",
    0x0B: "RemoveSbusIntcHandler",
    0x0C: "Interrupt2Iop",
    0x0D: "SetVTLBRefillHandler",
    0x0E: "SetVCommonHandler",
    0x0F: "SetVInterruptHandler",
    0x10: "AddIntcHandler",
    0x11: "RemoveIntcHandler",
    0x12: "AddDmacHandler",
    0x13: "RemoveDmacHandler",
    0x14: "_EnableIntc",
    0x15: "_DisableIntc",
    0x16: "_EnableDmac",
    0x17: "_DisableDmac",
    0x18: "_SetAlarm",
    0x19: "_ReleaseAlarm",
    0x1A: "_iEnableIntc",
    0x1B: "_iDisableIntc",
    0x1C: "_iEnableDmac",
    0x1D: "_iDisableDmac",
    0x1E: "_iSetAlarm",
    0x1F: "_iReleaseAlarm",
    0x20: "CreateThread",
    0x21: "DeleteThread",
    0x22: "StartThread",
    0x23: "ExitThread",
    0x24: "ExitDeleteThread",
    0x25: "TerminateThread",
    0x26: "iTerminateThread",
    0x27: "DisableDispatchThread",
    0x28: "EnableDispatchThread",
    0x29: "ChangeThreadPriority",
    0x2A: "iChangeThreadPriority",
    0x2B: "RotateThreadReadyQueue",
    0x2C: "_iRotateThreadReadyQueue",
    0x2D: "ReleaseWaitThread",
    0x2E: "iReleaseWaitThread",
    0x2F: "GetThreadId",
    0x30: "ReferThreadStatus",
    0x31: "iReferThreadStatus",
    0x32: "SleepThread",
    0x33: "WakeupThread",
    0x34: "iWakeupThread",
    0x35: "CancelWakeupThread",
    0x36: "iCancelWakeupThread",
    0x37: "SuspendThread",
    0x38: "iSuspendThread",
    0x39: "ResumeThread",
    0x3A: "iResumeThread",
    0x3B: "JoinThread",
    0x3C: "InitMainThread",
    0x3D: "InitHeap",
    0x3E: "EndOfHeap",
    0x3F: "GetHeapId",
    0x40: "CreateSema",
    0x41: "DeleteSema",
    0x42: "SignalSema",
    0x43: "iSignalSema",
    0x44: "WaitSema",
    0x45: "PollSema",
    0x46: "iPollSema",
    0x47: "ReferSemaStatus",
    0x48: "iReferSemaStatus",
    0x49: "iDeleteSema",
    0x4A: "SetOsdConfigParam",
    0x4B: "GetOsdConfigParam",
    0x4C: "GetGsHParam",
    0x4D: "GetGsVParam",
    0x4E: "SetGsHParam",
    0x4F: "SetGsVParam",
    0x50: "CreateEventFlag",
    0x51: "DeleteEventFlag",
    0x52: "SetEventFlag",
    0x53: "iSetEventFlag",
    0x54: "EnableIntcHandler",
    0x55: "iEnableIntcHandler",
    0x56: "DisableIntcHandler",
    0x57: "iDisableIntcHandler",
    0x58: "EnableDmacHandler",
    0x59: "iEnableDmacHandler",
    0x5A: "DisableDmacHandler",
    0x5B: "iDisableDmacHandler",
    0x5C: "KSeg0",
    0x5D: "EnableCache",
    0x5E: "DisableCache",
    0x5F: "GetCop0",
    0x60: "FlushCache",
    0x61: "UnknownSyscall61",
    0x62: "CpuConfig",
    0x63: "iGetCop0",
    0x64: "FlushCache",
    0x66: "GsGetIMR",
    0x67: "GsPutIMR",
    0x68: "SetPgifHandler",
    0x69: "SetVSyncFlag",
    0x6A: "SetSyscall",
    0x6B: "_print",
    0x6C: "SifStopDma",
    0x6D: "SifDmaStat",
    0x6E: "iSifDmaStat",
    0x6F: "SifSetDma",
    0x70: "SifStopDma",
    0x71: "SifDmaStat",
    0x72: "iSifDmaStat",
    0x73: "SifSetDma",
    0x74: "iSifSetDma",
    0x75: "SifSetDChain",
    0x76: "iSifSetDChain",
    0x77: "SifSetReg",
    0x78: "SifGetReg",
    0x79: "_GetMemorySize",
    0x7A: "Deci2Call",
    0x7B: "PSMode",
    0x7C: "MachineType",
    0x7D: "GetMemorySize",
    0x7E: "_GetGsDxDyOffset",
    0x7F: "GetMemorySize_7F",
    0x82: "GsInterMode",
    0x83: "FindAddress",
    0xFC: "_SetAlarm",
    0xFD: "_ReleaseAlarm",
    0xFE: "_iSetAlarm",
    0xFF: "_iReleaseAlarm",
}


@dataclass
class FuncInfo:
    name: str
    rom: int = 0
    vram: int = 0
    size: int = 0
    handwritten: bool = False
    trailing_nops: int = 0
    syscalls: list[int] = field(default_factory=list)
    rodata_refs: list[int] = field(default_factory=list)
    jtbl_refs: list[int] = field(default_factory=list)
    data_refs: list[int] = field(default_factory=list)
    sdata_refs: list[int] = field(default_factory=list)
    calls: list[str] = field(default_factory=list)


def classify_sym_addr(addr: int) -> str:
    if 0x002E6B80 <= addr < 0x002EBFA8:
        return "data"
    if 0x002EC080 <= addr < 0x00309500:
        return "rodata"
    if 0x00309500 <= addr < 0x0030A100:
        return "sdata"
    return "other"


def parse_code_asm() -> list[FuncInfo]:
    funcs: dict[int, FuncInfo] = {}
    s_files = sorted(p for p in ASM_DIR.rglob("*.s") if "data" not in p.parts)

    for s_path in s_files:
        current: FuncInfo | None = None
        pending_handwritten = False
        pending_size = 0
        last_v1_imm: int | None = None
        after_endlabel = False

        with s_path.open(encoding="utf-8", errors="replace") as fh:
            for raw_line in fh:
                line = raw_line.strip()
                if "/* Handwritten function */" in line:
                    pending_handwritten = True
                    continue

                m_nm = NONMATCHING_RE.match(line)
                if m_nm:
                    pending_size = int(m_nm.group(2), 16)
                    continue

                m_gl = GLABEL_RE.match(line)
                if m_gl:
                    fname = m_gl.group(1)
                    current = FuncInfo(
                        name=fname,
                        size=pending_size,
                        handwritten=pending_handwritten,
                    )
                    pending_handwritten = False
                    pending_size = 0
                    last_v1_imm = None
                    after_endlabel = False
                    continue

                m_end = ENDLABEL_RE.match(line)
                if m_end and current is not None:
                    after_endlabel = True
                    continue

                m_insn = INSN_COMMENT_RE.search(line)
                if m_insn and current is not None:
                    rom_off = int(m_insn.group(1), 16)
                    vram_addr = int(m_insn.group(2), 16)
                    asm_text = m_insn.group(4).strip()

                    if after_endlabel:
                        if asm_text == "nop":
                            current.trailing_nops += 1
                        continue

                    if current.vram == 0:
                        current.rom = rom_off
                        current.vram = vram_addr
                        funcs[current.vram] = current

                    m_v1 = SYSCALL_VAL_RE.search(asm_text)
                    if m_v1:
                        val_str = m_v1.group(1)
                        last_v1_imm = int(val_str, 0)

                    if asm_text.startswith("syscall"):
                        if last_v1_imm is not None:
                            current.syscalls.append(last_v1_imm)

                    for m_sym in SYM_REF_RE.finditer(asm_text):
                        sym = m_sym.group(1)
                        addr_hex = sym.split("_")[1]
                        addr = int(addr_hex, 16)
                        if sym.startswith("jtbl_"):
                            if addr not in current.jtbl_refs:
                                current.jtbl_refs.append(addr)
                        kind = classify_sym_addr(addr)
                        if kind == "rodata" and addr not in current.rodata_refs:
                            current.rodata_refs.append(addr)
                        elif kind == "data" and addr not in current.data_refs:
                            current.data_refs.append(addr)
                        elif kind == "sdata" and addr not in current.sdata_refs:
                            current.sdata_refs.append(addr)

                    for m_jal in JAL_RE.finditer(asm_text):
                        callee = m_jal.group(1)
                        if callee not in current.calls:
                            current.calls.append(callee)

    ordered = [funcs[k] for k in sorted(funcs)]
    for i in range(len(ordered) - 1):
        if ordered[i].size == 0:
            ordered[i].size = ordered[i + 1].vram - ordered[i].vram - (ordered[i].trailing_nops * 4)
    return ordered


def parse_data_strings() -> list[tuple[int, int, str, str]]:
    """Retorna (rom, vram, section, string) para todos los .asciz no vacíos en asm/data/."""
    out: list[tuple[int, int, str, str]] = []
    data_dir = ASM_DIR / "data" / "cod"
    if not data_dir.is_dir():
        return out
    for s_path in sorted(data_dir.glob("*.s")):
        with s_path.open(encoding="utf-8", errors="replace") as fh:
            for raw_line in fh:
                m = DATA_ASCIZ_RE.search(raw_line)
                if m:
                    rom = int(m.group(1), 16)
                    vram = int(m.group(2), 16)
                    txt = m.group(3)
                    if txt:
                        out.append((rom, vram, classify_sym_addr(vram), txt))
    return out


def find_ps2_lib_strings() -> list[tuple[int, int, str]]:
    if not ROM_PATH.is_file():
        return []
    data = ROM_PATH.read_bytes()
    results: list[tuple[int, int, str]] = []
    for m in re.finditer(b"PsII[\x20-\x7e]{4,20}", data):
        rom_off = m.start()
        vram = rom_off + 0x100000
        results.append((rom_off, vram, m.group(0).decode("ascii", errors="replace")))
    return results


def analyze_rodata_progression(funcs: list[FuncInfo]) -> None:
    """Detecta las grandes regiones de .text según referencias a .rodata y .data."""
    print("\n=== Progresión de .text <-> .rodata / .data (bloques de 0x10000 bytes) ===")
    bucket_size = 0x10000
    for base in range(0x00100000, 0x002DA000, bucket_size):
        in_bucket = [f for f in funcs if base <= f.vram < base + bucket_size]
        if not in_bucket:
            continue
        ro_refs = [r for f in in_bucket for r in f.rodata_refs]
        da_refs = [r for f in in_bucket for r in f.data_refs]
        hw_cnt = sum(1 for f in in_bucket if f.handwritten)
        ro_str = f"0x{min(ro_refs):08X}..0x{max(ro_refs):08X}" if ro_refs else "ninguna"
        da_str = f"0x{min(da_refs):08X}..0x{max(da_refs):08X}" if da_refs else "ninguna"
        print(
            f"  .text 0x{base:08X}..0x{base + bucket_size:08X} "
            f"(ROM 0x{base - 0x100000:06X}): {len(in_bucket):4d} funcs (hw:{hw_cnt:3d}) | "
            f"rodata: {ro_str:22s} | data: {da_str}"
        )


def analyze_sdk_region(funcs: list[FuncInfo], strings: list[tuple[int, int, str, str]]) -> None:
    """Detalla las funciones y strings en la región de librerías SDK / middleware."""
    print("\n=== Detalle de región SDK / Middleware / libc (0x002A0000..0x002D9A08) ===")
    str_map = {vram: txt for _, vram, _, txt in strings}
    sdk_funcs = [f for f in funcs if f.vram >= 0x002A0000]
    for f in sdk_funcs:
        matched_strs = [str_map[r] for r in (*f.rodata_refs, *f.data_refs) if r in str_map]
        next_addr = f.vram + f.size + f.trailing_nops * 4
        if matched_strs or f.syscalls or (f.trailing_nops >= 2 and next_addr % 0x10 == 0):
            info = []
            if f.handwritten:
                info.append("HANDWRITTEN")
            if f.syscalls:
                info.append(f"syscalls={[hex(s) for s in f.syscalls]}")
            if f.trailing_nops:
                info.append(f"nops={f.trailing_nops}->0x{next_addr:08X}")
            if matched_strs:
                info.append(f"strs={matched_strs[:3]}")
            print(
                f"  0x{f.vram:08X} (ROM 0x{f.rom:06X}, sz 0x{f.size:04X}) "
                f"{f.name}: {' | '.join(info)}"
            )


def show_range(
    funcs: list[FuncInfo],
    strings: list[tuple[int, int, str, str]],
    start_vram: int,
    end_vram: int,
) -> None:
    str_map = {vram: txt for _, vram, _, txt in strings}
    print(f"\n=== Funciones en rango 0x{start_vram:08X}..0x{end_vram:08X} ===")
    for f in funcs:
        if start_vram <= f.vram <= end_vram:
            matched_strs = [str_map[r] for r in (*f.rodata_refs, *f.data_refs) if r in str_map]
            next_addr = f.vram + f.size + f.trailing_nops * 4
            ro_local = [f"0x{r:08X}" for r in sorted(f.rodata_refs)[:3]]
            da_local = [f"0x{r:08X}" for r in sorted(f.data_refs)[:2]]
            sd_local = [f"0x{r:08X}" for r in sorted(f.sdata_refs)[:2]]
            parts = [f"sz=0x{f.size:03X}"]
            if f.handwritten:
                parts.append("HW")
            if f.trailing_nops:
                parts.append(f"nops={f.trailing_nops}->0x{next_addr:08X}")
            if ro_local:
                parts.append(f"ro={ro_local}")
            if da_local:
                parts.append(f"da={da_local}")
            if sd_local:
                parts.append(f"sd={sd_local}")
            if matched_strs:
                parts.append(f"strs={matched_strs[:2]}")
            print(f"  0x{f.vram:08X} (ROM 0x{f.rom:06X}) {f.name:15s}: {' | '.join(parts)}")


def detect_tu_boundaries(funcs: list[FuncInfo], strings: list[tuple[int, int, str, str]]) -> None:
    """Detecta fronteras de unidades de traducción usando referencias locales a .rodata."""
    str_map = {vram: txt for _, vram, _, txt in strings}
    ro_ref_counts: dict[int, int] = {}
    for f in funcs:
        for r in f.rodata_refs:
            ro_ref_counts[r] = ro_ref_counts.get(r, 0) + 1

    print("\n=== Fronteras de archivo detectadas por saltos/padding (>=2 nops) ===")
    prev_max_ro = 0
    for i, f in enumerate(funcs):
        local_ro = [r for r in f.rodata_refs if ro_ref_counts.get(r, 0) <= 3]
        if f.trailing_nops >= 2:
            next_vram = f.vram + f.size + f.trailing_nops * 4
            next_rom = f.rom + f.size + f.trailing_nops * 4
            next_f = funcs[i + 1] if i + 1 < len(funcs) else None
            next_strs = (
                [str_map[r] for r in (*next_f.rodata_refs, *next_f.data_refs) if r in str_map]
                if next_f
                else []
            )
            if next_vram % 64 == 0:
                align = 64
            elif next_vram % 32 == 0:
                align = 32
            elif next_vram % 16 == 0:
                align = 16
            else:
                align = 8
            print(
                f"  Padding fin en 0x{f.vram:08X} ({f.name}, nops={f.trailing_nops}) -> "
                f"Siguiente: 0x{next_vram:08X} (ROM 0x{next_rom:06X}, align {align:2d}B) "
                f"{next_f.name if next_f else 'END'} {next_strs[:2] if next_strs else ''}"
            )
        if local_ro:
            prev_max_ro = max(prev_max_ro, max(local_ro))


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--syscalls", action="store_true", help="Listar wrappers de syscalls")
    parser.add_argument("--handwritten", action="store_true", help="Listar funciones handwritten")
    parser.add_argument("--strings", action="store_true", help="Listar strings en .rodata/.data")
    parser.add_argument("--sdk", action="store_true", help="Analizar región SDK/libc (0x002A0000+)")
    parser.add_argument("--boundaries", action="store_true", help="Mostrar progresión de fronteras")
    parser.add_argument("--tu", action="store_true", help="Detectar fronteras por padding >=2 nops")
    parser.add_argument(
        "--range",
        nargs=2,
        metavar=("START", "END"),
        help="Mostrar funciones en rango VRAM hex (ej: 0x00100000 0x00105000)",
    )
    args = parser.parse_args()

    funcs = parse_code_asm()
    strings = parse_data_strings()
    print(f"Total funciones analizadas en .text: {len(funcs)}")
    print(f"Total strings (.asciz) en .rodata/.data: {len(strings)}")

    if args.range:
        s_vram = int(args.range[0], 16)
        e_vram = int(args.range[1], 16)
        show_range(funcs, strings, s_vram, e_vram)
        return

    if args.tu:
        detect_tu_boundaries(funcs, strings)
        return

    if args.strings:
        ref_to_func: dict[int, list[str]] = {}
        for f in funcs:
            for r in (*f.rodata_refs, *f.data_refs, *f.sdata_refs):
                ref_to_func.setdefault(r, []).append(f.name)
        for rom, vram, sec, txt in strings:
            refs = ", ".join(ref_to_func.get(vram, [])[:3])
            print(f"  0x{rom:06X} (0x{vram:08X} {sec:6s}): {txt!r:40s} <- {refs}")
        return

    if args.boundaries:
        analyze_rodata_progression(funcs)
        return

    if args.sdk:
        analyze_sdk_region(funcs, strings)
        return

    lib_strings = find_ps2_lib_strings()
    print("\n=== Marcadores PsIIlib en .data / .rodata ===")
    for rom_off, vram, text in lib_strings:
        sec = classify_sym_addr(vram)
        nearby_fns = [
            f.name
            for f in funcs
            if any(abs(r - vram) <= 0x200 for r in (*f.data_refs, *f.rodata_refs))
        ]
        sample = ", ".join(nearby_fns[:5])
        print(
            f"  ROM 0x{rom_off:06X} | VRAM 0x{vram:08X} ({sec:6s}): "
            f"{text!r:20s} -> refs cercanas: {sample}"
        )


if __name__ == "__main__":
    main()
