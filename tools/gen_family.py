#!/usr/bin/env python3
"""Genera C para familias grandes de funciones C++ repetitivas (destructores, constructores con
vtable, thunks de llamada virtual), parametrizando vtable, offsets y llamadas.

Familias:
  dtor   : *(void **)(self+OFF) = VT; if (flags & 1) DEL(self);
  ctor   : *(void **)(self+OFF) = VT; BASE(self);        (el store cae en el delay slot del jal)
  vthunk : llamada virtual con ajuste de this; args: (self, a, b) -> vcall(self+adj, b[1])
  vbool  : igual con 1 argumento y resultado negado (xori 1, andi 0xFF)

Uso: tools/gen_family.py <dir_min> <dir_max> [familia ...]
Después: make build && make verify; si falla, bisecta por familia o por rango.
"""

import glob
import re
import sys
from pathlib import Path

HEX = r"(0x[0-9A-Fa-f]+|\d+)"
EXCLUDE_CALLEES = {"func_00259F08"}
DEFINED_WITH_PARAMS = r"^[A-Za-z_][\w\s\*]*\b([A-Za-z_]\w*)\((?!\)|void\))[^;{]*\)\s*\{"
CALL_IN_BODY = r"^\s+([A-Za-z_]\w*)\("
BARRIER = '    __asm__ volatile ("");\n'


def instructions(path: str) -> list[str]:
    out = []
    for line in Path(path).read_text().splitlines():
        if "/* " in line:
            out.append(re.sub(r"\s+", " ", re.sub(r"/\*.*?\*/", "", line)).strip())
    return out


def num(text: str) -> int:
    return int(text, 0)


def dtor(name: str, ins: list[str]) -> str | None:
    if len(ins) != 12 or ins[-1] != "addiu $29, $29, 0x10":
        return None
    text = "\n".join(ins)
    vt = re.search(r"lui \$2, %hi\((D_[0-9A-F]+)\)", text)
    off = re.search(r"sw \$2, " + HEX + r"\(\$4\)", text)
    call = re.search(r"jal ([A-Za-z_]\w*)", text)
    shape = (
        "andi $5, $5, 0x1" in text and "beqz $5" in text and "sd $31, 0x0($29)" in text
    ) and "ld $31, 0x0($29)" in text
    if not (vt and off and call and shape):
        return None
    sym, offset, callee = vt.group(1), num(off.group(1)), call.group(1)
    if callee in EXCLUDE_CALLEES:
        return None
    store = f"    *(void **)(self + {offset:#x}) = {sym};\n"
    return (
        f"extern char {sym}[];\nvoid {callee}();\n"
        f"void {name}(char *self, int flags) {{\n{store}"
        f"    if (flags & 1) {{\n        {callee}(self);\n    }}\n{BARRIER}}}"
    )


def ctor(name: str, ins: list[str]) -> str | None:
    text = "\n".join(ins)
    if len(ins) != 10 or "daddu $3, $4, $0" not in text:
        return None
    vt = re.search(r"lui \$2, %hi\((D_[0-9A-F]+)\)", text)
    off = re.search(r"sw \$2, " + HEX + r"\(\$3\)", text)
    call = re.search(r"jal ([A-Za-z_]\w*)", text)
    if not (vt and off and call):
        return None
    sym, offset, callee = vt.group(1), num(off.group(1)), call.group(1)
    if callee in EXCLUDE_CALLEES:
        return None
    return (
        f"extern char {sym}[];\nvoid {callee}();\n"
        f"void {name}(char *self) {{\n    *(void **)(self + {offset:#x}) = {sym};\n"
        f"    {callee}(self);\n}}"
    )


VTHUNK = [
    "addiu $29, $29, -0x10",
    "sd $31, 0x0($29)",
    "lw $2, 0x8($4)",
    "lw $5, 0x4($6)",
    "lh $3, 0x20($2)",
    "lw $6, 0x24($2)",
    "jalr $6",
    "addu $4, $4, $3",
    "ld $31, 0x0($29)",
    "jr $31",
    "addiu $29, $29, 0x10",
]


def vthunk(name: str, ins: list[str]) -> str | None:
    if [i for i in ins if i != "nop"] != VTHUNK:
        return None
    return (
        f"void {name}(char *self, int a, int *arg) {{\n"
        "    char *vt = *(char **)(self + 8);\n"
        "    ((void (*)(char *, int))*(void **)(vt + 0x24))"
        "(self + *(short *)(vt + 0x20), arg[1]);\n}"
    )


def vbool(name: str, ins: list[str]) -> str | None:
    text = "\n".join(i for i in ins if i != "nop")
    m = re.fullmatch(
        r"addiu \$29, \$29, -0x10\nsd \$31, 0x0\(\$29\)\nlw \$3, " + HEX + r"\(\$4\)\n"
        r"lh \$6, " + HEX + r"\(\$3\)\nlw \$2, " + HEX + r"\(\$3\)\njalr \$2\n"
        r"addu \$4, \$4, \$6\nxori \$2, \$2, 0x1\nld \$31, 0x0\(\$29\)\n"
        r"andi \$2, \$2, 0xFF\njr \$31\naddiu \$29, \$29, 0x10",
        text,
    )
    if not m:
        return None
    vt_off, adj_off, fn_off = (num(g) for g in m.groups())
    return (
        f"unsigned char {name}(char *self, int a) {{\n"
        f"    char *vt = *(char **)(self + {vt_off:#x});\n"
        f"    return (unsigned char)(((int (*)())*(void **)(vt + {fn_off:#x}))"
        f"(self + *(short *)(vt + {adj_off:#x}), a) ^ 1);\n}}"
    )


def ctor2(name: str, ins: list[str]) -> str | None:
    """f(self, a): F1(self + OFF, K); F2(self, a);  (constructor con subobjeto y base)."""
    text = "\n".join(ins)
    m = re.fullmatch(
        r"addiu \$29, \$29, -0x20\nsd \$16, 0x0\(\$29\)\nsd \$17, 0x8\(\$29\)\n"
        r"daddu \$16, \$4, \$0\ndaddu \$17, \$5, \$0\nsd \$31, 0x10\(\$29\)\n"
        r"addiu \$4, \$16, " + HEX + r"\njal ([A-Za-z_]\w*)\naddiu \$5, \$0, " + HEX + r"\n"
        r"daddu \$4, \$16, \$0\njal ([A-Za-z_]\w*)\ndaddu \$5, \$17, \$0\n"
        r"ld \$16, 0x0\(\$29\)\nld \$17, 0x8\(\$29\)\nld \$31, 0x10\(\$29\)\njr \$31\n"
        r"addiu \$29, \$29, 0x20(?:\nnop)?",
        text,
    )
    if not m:
        return None
    off, callee1, const, callee2 = m.groups()
    if callee1 in EXCLUDE_CALLEES or callee2 in EXCLUDE_CALLEES:
        return None
    return (
        f"void {callee1}();\nvoid {callee2}();\n"
        f"void {name}(char *self, int a) {{\n"
        f"    {callee1}(self + {num(off):#x}, {num(const)});\n    {callee2}(self, a);\n}}"
    )


def vnull(name: str, ins: list[str]) -> str | None:
    """Llamada virtual sobre un miembro, solo si el puntero no es nulo."""
    text = "\n".join(i for i in ins if i != "nop")
    m = re.fullmatch(
        r"addiu \$29, \$29, -0x10\nsd \$31, 0x0\(\$29\)\nlw \$5, " + HEX + r"\(\$4\)\n"
        r"beqz \$5, \.L\w+\nld \$31, 0x0\(\$29\)\nlw \$2, " + HEX + r"\(\$5\)\n"
        r"lh \$4, " + HEX + r"\(\$2\)\nlw \$3, " + HEX + r"\(\$2\)\njalr \$3\n"
        r"addu \$4, \$5, \$4\nld \$31, 0x0\(\$29\)\njr \$31\naddiu \$29, \$29, 0x10",
        text,
    )
    if not m:
        return None
    obj, vt, adj, fn = (num(g) for g in m.groups())
    return (
        f"void {name}(char *self) {{\n"
        f"    char *o = *(char **)(self + {obj:#x});\n    if (o) {{\n"
        f"        char *vt = *(char **)(o + {vt:#x});\n"
        f"        ((void (*)())*(void **)(vt + {fn:#x}))(o + *(short *)(vt + {adj:#x}));\n"
        "    }\n}"
    )


def ctor_tail(name: str, ins: list[str]) -> str | None:
    """f(self): BASE(self); *(void **)(self + OFF) = VT; return self;"""
    text = "\n".join(i for i in ins if i != "nop")
    m = re.fullmatch(
        r"addiu \$29, \$29, -0x10\nsd \$16, 0x0\(\$29\)\nsd \$31, 0x8\(\$29\)\n"
        r"jal ([A-Za-z_]\w*)\ndaddu \$16, \$4, \$0\nlui \$3, %hi\((D_[0-9A-F]+)\)\n"
        r"daddu \$2, \$16, \$0\naddiu \$3, \$3, %lo\(D_[0-9A-F]+\)\nld \$31, 0x8\(\$29\)\n"
        r"sw \$3, " + HEX + r"\(\$16\)\nld \$16, 0x0\(\$29\)\njr \$31\naddiu \$29, \$29, 0x10",
        text,
    )
    if not m:
        return None
    callee, sym, off = m.group(1), m.group(2), num(m.group(3))
    if callee in EXCLUDE_CALLEES:
        return None
    return (
        f"extern char {sym}[];\nvoid {callee}();\n"
        f"void *{name}(char *self) {{\n    {callee}(self);\n"
        f"    *(void **)(self + {off:#x}) = {sym};\n    return self;\n}}"
    )


DTOR_ARR_REF = "func_001BFB58"
DTOR_ARR1_REF = "func_001C3820"
_templates: dict[str, list[str]] = {}


def _arr_key(ins: list[str], base_jal: int) -> tuple[list[str], list[str]]:
    """Sustituye vtables y destructor base por marcadores; devuelve (plantilla, nombres).

    base_jal es el número (1, 2...) del `jal` que llama al destructor base.
    """
    names: list[str] = []
    out = []
    jals = 0
    for line in ins:
        line = re.sub(r"\.L\w+", ".L", line)
        if m := re.search(r"%hi\((D_[0-9A-F]+)\)|%lo\((D_[0-9A-F]+)\)", line):
            names.append(m.group(1) or m.group(2))
            line = line.replace(m.group(1) or m.group(2), "VT")
        if m := re.match(r"jal ([A-Za-z_]\w*)", line):
            jals += 1
            if jals == base_jal:
                names.append(m.group(1))
                line = "jal BASE"
        out.append(line)
    return out, names


def _arr_names(ref: str, base_jal: int, ins: list[str]) -> list[str] | None:
    """Nombres variables de `ins` si su asm coincide con el de la función de referencia."""
    if ref not in _templates:
        found = glob.glob(f"asm/nonmatchings/cod/*/{ref}.s")
        if not found:
            return None
        _templates[ref] = _arr_key(instructions(found[0]), base_jal)[0]
    if len(ins) != len(_templates[ref]):
        return None
    tpl, names = _arr_key(ins, base_jal)
    return names if tpl == _templates[ref] else None


ARR_TAIL = (
    "    p = *(char **)self;\n    if (p) {\n        char *s;\n        char *e;\n"
    '        __asm__("move %0,%1" : "=r"(s) : "r"(p));\n'
    "        e = p + *(int *)(p - 0x10) * 8;\n        if (s != e) {\n"
    "            do {\n                e -= 8;\n            } while (p != e);\n        }\n"
    "        func_001815F0(s - 0x10);\n    }\n"
    "    *(int *)self = 0;\n    *(short *)(self + 4) = 0;\n    *(short *)(self + 6) = 0;\n"
    "    if (flags & 1) {\n        func_00181590(self);\n    }\n}"
)


def dtor_arr1(name: str, ins: list[str]) -> str | None:
    """Destructor con una vtable, destructor base, delete[] de array de 8 B y delete condicional."""
    names = _arr_names(DTOR_ARR1_REF, 1, ins)
    if not names or len(names) != 3 or names[0] != names[1]:
        return None
    vt, _, base = names
    return (
        f"extern char {vt}[];\nvoid {base}();\nvoid func_001815F0();\nvoid func_00181590();\n"
        f"void {name}(char *self, int flags) {{\n    char *p;\n"
        f"    *(void **)(self + 0x14) = {vt};\n    {base}(self);\n" + ARR_TAIL
    )


def dtor_arr(name: str, ins: list[str]) -> str | None:
    """Destructor con subobjeto, vtable doble, delete[] de array de 8 B y delete condicional."""
    names = _arr_names(DTOR_ARR_REF, 2, ins)
    if not names or len(names) != 5:
        return None
    # names: hi A, lo A, hi B, lo B, base. Se exige coherencia hi/lo.
    vt_a, lo_a, vt_b, lo_b, base = names
    if vt_a != lo_a or vt_b != lo_b:
        return None
    return (
        f"extern char {vt_a}[];\nextern char {vt_b}[];\n"
        f"void func_00203BA8();\nvoid {base}();\nvoid func_001815F0();\nvoid func_00181590();\n"
        f"void {name}(char *self, int flags) {{\n    char *p;\n"
        f"    *(void **)(self + 0x14) = {vt_a};\n    func_00203BA8(self + 0x18);\n"
        f"    *(void **)(self + 0x14) = {vt_b};\n    {base}(self);\n" + ARR_TAIL
    )


FAMILIES = {
    "dtor": dtor,
    "ctor": ctor,
    "vthunk": vthunk,
    "vbool": vbool,
    "ctor2": ctor2,
    "vnull": vnull,
    "ctor_tail": ctor_tail,
    "dtor_arr": dtor_arr,
    "dtor_arr1": dtor_arr1,
}


def main() -> None:
    try:
        from tools.fn_db import open_db
    except ModuleNotFoundError:
        from fn_db import open_db  # type: ignore[no-redef]

    lo, hi = int(sys.argv[1], 0), int(sys.argv[2], 0)
    chosen = sys.argv[3:] or list(FAMILIES)
    db = open_db(row_factory=None)
    rows = db.execute(
        "select name from functions where addr>=? and addr<? and status='pending' order by addr",
        (lo, hi),
    ).fetchall()
    files: dict[str, str] = {}
    counts = dict.fromkeys(chosen, 0)
    # Índice nombre -> ruta (un solo recorrido: glob por función es lentísimo en el montaje).
    index = {Path(p).stem: p for p in glob.glob("asm/nonmatchings/cod/*/*.s")}
    # Funciones que otro C ya invoca sin argumentos (wrappers): definirlas con parámetros rompe.
    # El choque de aridad solo existe dentro de una misma unidad de compilación (archivo .c):
    # se calcula por archivo, no global.
    called_bare: dict[str, set[str]] = {}
    defined_params: dict[str, set[str]] = {}
    for src in glob.glob("src/cod/*.c"):
        text = Path(src).read_text()
        key = src.replace("\\", "/")
        called_bare[key] = set(re.findall(CALL_IN_BODY, text, re.M))
        # Callees ya definidos con parámetros: llamarlos con otra aridad no compila.
        defined_params[key] = set(re.findall(DEFINED_WITH_PARAMS, text, re.M))
    generated: dict[str, tuple[str, str, str]] = {}
    for (name,) in rows:
        found = index.get(name)
        if not found:
            continue
        seg = found.split("/")[-2]
        path = f"src/cod/{seg}.c"
        if name in called_bare.get(path, ()):
            continue
        EXCLUDE_CALLEES.clear()
        EXCLUDE_CALLEES.update(defined_params.get(path, ()))
        ins = instructions(found)
        for fam in chosen:
            code = FAMILIES[fam](name, ins)
            if code:
                generated[name] = (seg, fam, code)
                break
    # Una función generada con parámetros no puede ser callee sin argumentos de otra generada.
    for _, (seg, _, code) in list(generated.items()):
        called_bare.setdefault(f"src/cod/{seg}.c", set()).update(
            re.findall(CALL_IN_BODY, code, re.M)
        )
    for name, (seg, fam, code) in generated.items():
        path = f"src/cod/{seg}.c"
        if name in called_bare.get(path, ()):
            continue
        text = files.get(path) or Path(path).read_text()
        old = f'INCLUDE_ASM("asm/nonmatchings/cod/{seg}", {name});'
        if old in text:
            files[path] = text.replace(old, code)
            counts[fam] += 1
    for path, text in files.items():
        Path(path).write_text(text)
    print(counts)


if __name__ == "__main__":
    main()
