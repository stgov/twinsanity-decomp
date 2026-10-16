#!/usr/bin/env python3
"""Prueba compiladores candidatos y flags contra funciones hoja del binario."""

import subprocess
from pathlib import Path

COMPILERS = {
    "ee-gcc2.9-991111-01": "tools/compilers/ee-gcc2.9-991111-01/bin/ee-gcc",
    "ee-gcc2.9-991111": "tools/compilers/ee-gcc2.9-991111/bin/ee-gcc",
    "ee-gcc3.2-040921": "tools/compilers/ee-gcc3.2-040921/bin/ee-gcc",
    "ee-gcc2.96": "tools/compilers/ee-gcc2.96/bin/ee-gcc",
}

C_CODE = """
void func_00101538(int *a0) {
    a0[2] = 0;
}

void func_00101558(int *a0) {
    a0[2]--;
}

void* func_001014B8(int *a0) {
    a0[0] = 0;
    a0[1] = 0;
    a0[2] = 0;
    a0[3] = 0;
    return a0;
}

void func_00101540(int *a0) {
    int *v1 = (int *)a0[1];
    a0[2] = v1[1] - 1;
}

struct S1710 { int a; int b; int c; };
struct S1710* func_00101710(struct S1710 *a0, struct S1710 *a1) {
    a0->b = a1->b;
    a0->c = a1->c;
    return a0;
}
"""

TARGET_OFFSETS = {
    "func_00101538": (0x1538, 0x8),
    "func_00101558": (0x1558, 0x10),
    "func_001014B8": (0x14B8, 0x18),
    "func_00101540": (0x1540, 0x14),
    "func_00101710": (0x1710, 0x18),
}

FLAG_SETS = [
    ["-O2", "-G0"],
    ["-O2", "-G8"],
    ["-O1", "-G0"],
    ["-O3", "-G0"],
    ["-O2", "-fno-exceptions"],
    ["-O2", "-G0", "-fno-common"],
    ["-O2", "-G8", "-fno-exceptions"],
]


def main():
    with open("extern/SLUS_209.09.rom", "rb") as f:
        rom = f.read()

    targets = {}
    for name, (off, sz) in TARGET_OFFSETS.items():
        targets[name] = rom[off : off + sz]
        print(f"Target {name}: {targets[name].hex()}")

    test_c = Path("/tmp/test_eval.c")
    test_c.write_text(C_CODE)

    for cname, cpath in COMPILERS.items():
        print(f"\n=== Compiler: {cname} ===")
        for flags in FLAG_SETS:
            obj = f"/tmp/{cname}.o"
            cmd = [cpath, "-c", str(test_c), "-o", obj] + flags
            res = subprocess.run(cmd, capture_output=True, text=True)
            if res.returncode != 0:
                print(f"  Flags {' '.join(flags)}: ERROR {res.stderr.strip()[:60]}")
                continue

            syms = subprocess.run(
                ["mipsel-linux-gnu-objdump", "-t", obj],
                capture_output=True,
                text=True,
                check=True,
            ).stdout

            bin_file = f"/tmp/{cname}_text.bin"
            subprocess.run(
                ["mipsel-linux-gnu-objcopy", "-O", "binary", "-j", ".text", obj, bin_file],
                check=True,
            )
            with open(bin_file, "rb") as bf:
                text_bytes = bf.read()

            matched_list = []
            for fname, target_bytes in targets.items():
                for line in syms.splitlines():
                    if fname in line and " F .text" in line:
                        parts = line.split()
                        voff = int(parts[0], 16)
                        vsz = int(parts[4], 16)
                        fn_bytes = text_bytes[voff : voff + vsz]
                        if fn_bytes == target_bytes:
                            matched_list.append(fname)
                        else:
                            pass
            flag_str = " ".join(flags)
            print(f"  Flags {flag_str:25}: {len(matched_list)}/{len(targets)} {matched_list}")


if __name__ == "__main__":
    main()
