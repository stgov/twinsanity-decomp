# Compilador y Flags: Crash Twinsanity (PS2, NTSC-U, SLUS_209.09)

Este documento registra la versión del compilador, banderas de optimización y evidencia empírica que reproducen con precisión byte a byte las funciones compiladas del juego.

---

## 1. Compilador Identificado

- **Compilador retail:** SN Systems ProDG PS2 `ee-gcc 2.95.3` (`ee-gcc2.95.3-136` build 1.36, utilizado ampliamente por estudios de Reino Unido como Traveller's Tales Oxford).
- **Versión reportada (`cc1.exe -version`):** `GNU C version 2.95.3 SN BUILD 1.36 for Playstation2 (ee)`
- **Ubicación local:** `tools/compilers/ee-gcc2.95.3-136/lib/gcc-lib/ee/2.95.3/cc1.exe` ejecutado con `wibo` (`tools/compilers/wibo`).
- **Ensamblador MIPS:** `tools/compilers/ee-gcc2.9-991111/ee/bin/as` (con soporte correcto de interlocks COP1 en `.set reorder`).
- **Compilador fallback / preprocesador:** `EE GCC 2.9-991111-01` (`tools/compilers/ee-gcc2.9-991111-01/bin/ee-gcc`).

---

## 2. Flags de Compilación Estándar

```bash
-O2 -G8 -fopt-stack
```

### Justificación de Flags

1. **`-O2`**:
   - Requerido para programar los branch delay slots y la programación de instrucciones con el scheduler Haifa.

2. **`-G8`**:
   - El ELF original define `.sdata` (`0x00309500`) y `.sbss` (`0x0030A100`) con un puntero global `$gp = 0x003114F0`.
   - Con `-G8`, los objetos de tamaño $\le 8$ bytes emiten accesos relativos a `$gp` (`%gp_rel(...)`).

3. **`-fopt-stack`** (Flag exclusivo de SN Systems ProDG PS2):
   - Optimiza la disposición del marco de pila: empaqueta los registros GPR de 64 bits preservados (`$s0..$s7`, `$fp`, `$ra`) en intervalos compactos de 8 bytes (`sd`/`ld`) en lugar de los 16 bytes que reserva GCC estándar de Sony (`sq`/`lq` con alineación de 16B).
   - Genera restauración de registros en orden ascendente para GPRs (`ld $16`, `ld $17`, ..., `ld $31`) y orden descendente para FPRs (`l.s $f22`, `l.s $f21`, `l.s $f20`).
   - Explica el 100% de los marcos de pila en funciones complejas (`func_00101218`, `func_0010A6B8`, `func_0010DF88`).

---

## 3. Evidencia Empírica: 5 Funciones Hoja Matcheadas al 100%

Todas las siguientes funciones fueron probadas mediante un script temporal (`tools/test_candidates.py`, ya retirado; hoy el equivalente es `tools/fn_try.py try`) comparando el bytecode extraído de la sección `.text` del `.o` compilado contra los bytes exactos de `extern/SLUS_209.09.rom`:

### 1. `func_00101538` (VRAM `0x00101538`, tamaño 8 bytes)

- **Target bytes:** `0800e003080080ac`
- **Código C:**
  ```c
  void func_00101538(int *a0) {
      a0[2] = 0;
  }
  ```
- **Ensamblado generado:**
  ```asm
  jr    $ra
  sw    $zero, 0x8($a0)
  ```
- **Resultado:** Coincidencia exacta (100% byte a byte).

---

### 2. `func_00101558` (VRAM `0x00101558`, tamaño 16 bytes)

- **Target bytes:** `0800828cffff42240800e003080082ac`
- **Código C:**
  ```c
  void func_00101558(int *a0) {
      a0[2]--;
  }
  ```
- **Ensamblado generado:**
  ```asm
  lw     $v0, 0x8($a0)
  addiu  $v0, $v0, -1
  jr     $ra
  sw     $v0, 0x8($a0)
  ```
- **Resultado:** Coincidencia exacta (100% byte a byte).

---

### 3. `func_001014B8` (VRAM `0x001014B8`, tamaño 24 bytes)

- **Target bytes:** `2d108000000080ac040080ac080080ac0800e0030c0080ac`
- **Código C:**
  ```c
  void *func_001014B8(int *a0) {
      a0[0] = 0;
      a0[1] = 0;
      a0[2] = 0;
      a0[3] = 0;
      return a0;
  }
  ```
- **Ensamblado generado:**
  ```asm
  daddu  $v0, $a0, $zero
  sw     $zero, 0x0($a0)
  sw     $zero, 0x4($a0)
  sw     $zero, 0x8($a0)
  jr     $ra
  sw     $zero, 0xC($a0)
  ```
- **Resultado:** Coincidencia exacta (100% byte a byte).

---

### 4. `func_00101540` (VRAM `0x00101540`, tamaño 20 bytes)

- **Target bytes:** `0400838c0400628cffff42240800e003080082ac`
- **Código C:**
  ```c
  void func_00101540(int *a0) {
      int *v1 = (int *)a0[1];
      a0[2] = v1[1] - 1;
  }
  ```
- **Ensamblado generado:**
  ```asm
  lw     $v1, 0x4($a0)
  lw     $v0, 0x4($v1)
  addiu  $v0, $v0, -1
  jr     $ra
  sw     $v0, 0x8($a0)
  ```
- **Resultado:** Coincidencia exacta (100% byte a byte).

---

### 5. `func_00101710` (VRAM `0x00101710`, tamaño 24 bytes)

- **Target bytes:** `0400a68c2d108000040086ac0800a38c0800e003080083ac`
- **Código C:**
  ```c
  struct S1710 { int a; int b; int c; };
  struct S1710 *func_00101710(struct S1710 *a0, struct S1710 *a1) {
      a0->b = a1->b;
      a0->c = a1->c;
      return a0;
  }
  ```
- **Ensamblado generado:**
  ```asm
  lw     $a2, 0x4($a1)
  daddu  $v0, $a0, $zero
  sw     $a2, 0x4($a0)
  lw     $v1, 0x8($a1)
  jr     $ra
  sw     $v1, 0x8($a0)
  ```
- **Resultado:** Coincidencia exacta (100% byte a byte).

---

## 4. Conclusión

El compilador base del proyecto es **`EE GCC 2.9-991111-01`** con banderas **`-O2 -G8`**. Este setup se integrará en la pipeline de compilación de `src/*.c` en la Fase 3.
