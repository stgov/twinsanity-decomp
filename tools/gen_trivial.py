#!/usr/bin/env python3
"""Genera C para funciones triviales reconociendo su patrón de asm exacto.

Cada regla produjo C que, en lotes validados con `make verify`, reprodujo el binario.
Reglas: return N; void vacía; return 0; store-cero + return N (con nop); wrappers de una llamada;
store de 0 o de una constante sobre $4; loads sobre $4; ori $2,$0,N.

Uso: tools/gen_trivial.py <dir_min> <dir_max> <tam_max>
Después: make build && make verify. Si falla, bisecta el lote (rango más pequeño o quita reglas).
"""

import glob
import re
import sys
from pathlib import Path

NUM = r"(-?0x[0-9A-Fa-f]+|-?\d+)"
STORE = {"sw": ("int", 4), "sb": ("char", 1), "sh": ("short", 2)}
LOAD = {
    "lw": ("int", 4),
    "lb": ("char", 1),
    "lbu": ("unsigned char", 1),
    "lh": ("short", 2),
    "lhu": ("unsigned short", 2),
}
WRAPPER = (
    r"addiu \$29, \$29, -0x10 ; sd \$31, 0x0\(\$29\) ; jal ([A-Za-z_]\w*) ; nop ; "
    r"ld \$31, 0x0\(\$29\) ; jr \$31 ; addiu \$29, \$29, 0x10 ; nop"
)
NOP = '    __asm__ volatile ("nop");\n'
BARRIER = '    __asm__ volatile ("");\n'


def num(text: str) -> int:
    return int(text, 0)


def generate(name: str, asm: str) -> str | None:
    """Devuelve el C de la función, o None si el patrón no está reconocido."""
    if m := re.fullmatch(r"jr \$31 ; addiu \$2, \$0, " + NUM, asm):
        return f"int {name}(void) {{\n    return {num(m.group(1))};\n}}"
    if asm == "jr $31 ; nop":
        return f"void {name}(void) {{\n}}"
    if asm == "jr $31 ; daddu $2, $0, $0":
        return f"int {name}(void) {{\n    return 0;\n}}"
    pat = r"(sw|sb|sh) \$0, (0x[0-9A-Fa-f]+)\(\$4\) ; nop ; jr \$31 ; addiu \$2, \$0, " + NUM
    if m := re.fullmatch(pat, asm):
        ty, size = STORE[m.group(1)]
        store = f"    p[{num(m.group(2)) // size}] = 0;\n"
        return f"int {name}({ty} *p) {{\n{store}{NOP}    return {num(m.group(3))};\n}}"
    if m := re.fullmatch(WRAPPER, asm):
        callee = m.group(1)
        return f"void {callee}();\nvoid {name}(void) {{\n    {callee}();\n{BARRIER}}}"
    if m := re.fullmatch(r"jr \$31 ; (sw|sb|sh) \$0, " + NUM + r"\(\$4\)", asm):
        ty, size = STORE[m.group(1)]
        return f"void {name}({ty} *p) {{\n    p[{num(m.group(2)) // size}] = 0;\n}}"
    pat = r"addiu \$2, \$0, " + NUM + r" ; jr \$31 ; (sw|sb|sh) \$2, " + NUM + r"\(\$4\)(?: ; nop)?"
    if m := re.fullmatch(pat, asm):
        ty, size = STORE[m.group(2)]
        return f"void {name}({ty} *p) {{\n    p[{num(m.group(3)) // size}] = {num(m.group(1))};\n}}"
    if m := re.fullmatch(r"jr \$31 ; (lw|lb|lbu|lh|lhu) \$2, " + NUM + r"\(\$4\)", asm):
        ty, size = LOAD[m.group(1)]
        return f"{ty} {name}({ty} *p) {{\n    return p[{num(m.group(2)) // size}];\n}}"
    if m := re.fullmatch(r"jr \$31 ; ori \$2, \$0, " + NUM, asm):
        return f"int {name}(void) {{\n    return {num(m.group(1))};\n}}"
    return None


def main() -> None:
    try:
        from tools.fn_db import open_db
    except ModuleNotFoundError:
        from fn_db import open_db  # type: ignore[no-redef]

    lo, hi, max_size = (int(a, 0) for a in sys.argv[1:4])
    db = open_db(row_factory=None)
    rows = db.execute(
        "select name from functions where addr>=? and addr<? and status='pending' and size<=? "
        "order by addr",
        (lo, hi, max_size),
    ).fetchall()
    files: dict[str, str] = {}
    done = []
    for (name,) in rows:
        found = glob.glob(f"asm/nonmatchings/cod/*/{name}.s")
        if not found:
            continue
        seg = found[0].split("/")[-2]
        lines = Path(found[0]).read_text().splitlines()
        asm = " ; ".join(
            re.sub(r"\s+", " ", re.sub(r"/\*.*?\*/", "", ln)).strip() for ln in lines if "/* " in ln
        )
        code = generate(name, asm)
        if not code:
            continue
        path = f"src/cod/{seg}.c"
        text = files.get(path) or Path(path).read_text()
        old = f'INCLUDE_ASM("asm/nonmatchings/cod/{seg}", {name});'
        if old in text:
            files[path] = text.replace(old, code)
            done.append(name)
    for path, text in files.items():
        Path(path).write_text(text)
    print(len(done), "de", len(rows))


if __name__ == "__main__":
    main()
