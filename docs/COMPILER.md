# Compilador y Flags: Crash Twinsanity (PS2, NTSC-U, SLUS_209.09)

Este documento registra la versión del compilador, banderas de optimización y evidencia empírica que reproducen con precisión byte a byte las funciones compiladas del juego.

---

## 1. Compilador Identificado

- **Compilador:** `EE GCC 2.9-991111-01` (`ee-gcc`)
- **Versión reportada (`--version`):** `2.9-ee-991111-01`
- **Cadena de herramientas original:** Sony Computer Entertainment PS2 SDK 3.0.x
- **Ubicación local:** `tools/compilers/ee-gcc2.9-991111-01/bin/ee-gcc` (gitignored, descargable de `decompme/compilers`)
- **Arquitectura host:** Binario Linux x86 32-bit (requiere `libc6:i386`, `libstdc++6:i386`)

---

## 2. Flags de Compilación Estándar

```bash
-O2 -G8
```

### Justificación de Flags

1. **`-O2`**:
   - Requerido para programar los branch delay slots (como `sw $zero, 0xC($a0)` en el slot de `jr $ra`).
   - Con `-O1` las funciones pequeñas no reordenan adecuadamente las instrucciones en el delay slot.
   - `-O2` iguala al 100% las funciones probadas.

2. **`-G8`**:
   - El ELF original define `.sdata` (`0x00309500`) y `.sbss` (`0x0030A100`) con un puntero global `$gp = 0x003114F0`.
   - Con `-G8` (el valor por defecto de MIPS GCC), los objetos de tamaño $\le 8$ bytes emiten accesos relativos a `$gp` (`R_MIPS_GPREL16` / `%gp_rel(...)`).
   - Con `-G0` el compilador emitiría secuencias `lui/lw` absolutas, lo cual no coincide con el código de `SLUS_209.09`.

3. **Flags complementarias para C/C++ según el módulo:**
   - `-c`: solo compilar a objeto `.o`.
   - `-fno-exceptions`: el motor deshabilitaba excepciones en C++.

---

## 3. Evidencia Empírica: 5 Funciones Hoja Matcheadas al 100%

Todas las siguientes funciones fueron probadas mediante `tools/test_candidates.py` comparando el bytecode extraído de la sección `.text` del `.o` compilado contra los bytes exactos de `extern/SLUS_209.09.rom`:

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
