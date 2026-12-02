# 9. Source Code, Object Code and Executable Files

## 9.1 Source Code
The **human-readable** program written by the programmer in a high-level language.

- Extension: **`.c`** (source), **`.h`** (header)
- Plain text, editable in any editor
- Machine-independent

```c
/* hello.c */
#include <stdio.h>
int main(void) { printf("Hi\n"); return 0; }
```

## 9.2 Object Code
The **machine-code** output of the compiler/assembler for **one source file**.

- Extension: **`.o`** (Linux/macOS) or **`.obj`** (Windows)
- Binary, not human-readable
- **Not directly executable** – external references (like `printf`) are still unresolved
- Contains: machine instructions, data, a **symbol table**, **relocation information**
- Machine-dependent (specific to CPU and OS format: ELF, PE, Mach-O)

## 9.3 Executable File
The final **runnable** program produced by the **linker**.

- Extensions: no extension / **`a.out`** (Linux/macOS), **`.exe`** (Windows)
- All symbols resolved; library code linked in (statically) or referenced (dynamically)
- Loaded into memory by the OS loader and run by the CPU

## 9.4 Comparison

| Feature | Source Code | Object Code | Executable |
|---------|-------------|-------------|------------|
| Written by | Programmer | Compiler/Assembler | Linker |
| Readable | Yes | No | No |
| Extension | `.c` | `.o` / `.obj` | `.exe` / `a.out` |
| Runnable | No | No | **Yes** |
| Portable | Yes (recompile) | No | No |
| External references | Declared via headers | **Unresolved** | **Resolved** |
| Format | Text | Binary (ELF/COFF) | Binary (ELF/PE/Mach-O) |

## 9.4.1 Other Files in the Build Process

| File | Extension | Purpose |
|------|-----------|---------|
| Header | `.h` | Declarations, macros, types |
| Preprocessed source | `.i` | Output of the preprocessor |
| Assembly | `.s` | Output of the compiler |
| Static library | `.a` / `.lib` | Archive of object files linked at build time |
| Shared/dynamic library | `.so` / `.dll` / `.dylib` | Linked at run-time |
| Makefile | `Makefile` | Build instructions for `make` |
| Binary image | `.bin` / `.hex` / `.elf` | Firmware files for embedded devices |

## 9.5 Flow of Files

```
 main.c ──gcc -c──► main.o ─┐
                            ├──ld──► program (executable)
 util.c ──gcc -c──► util.o ─┤
                            │
 libc.a / libc.so ──────────┘
```

## 9.6 Hands-on: Inspecting the Files

```bash
gcc -c hello.c                 # creates hello.o
gcc hello.o -o hello           # creates executable

file hello.c                   # ASCII text
file hello.o                   # ELF 64-bit relocatable
file hello                     # ELF 64-bit executable

nm hello.o                     # symbol table (shows 'U printf' = undefined)
objdump -d hello.o             # disassembly
size hello                     # text / data / bss sizes
ls -l hello.c hello.o hello    # compare file sizes
```

Typical observation: `hello.o` has **unresolved** `printf` (`U printf`), while the final `hello` has it resolved through the C library.

## 9.7 Multi-File Example

**math_utils.h**
```c
int add(int a, int b);
```

**math_utils.c**
```c
#include "math_utils.h"
int add(int a, int b) { return a + b; }
```

**main.c**
```c
#include <stdio.h>
#include "math_utils.h"
int main(void)
{
    printf("%d\n", add(3, 4));
    return 0;
}
```

**Build**
```bash
gcc -c math_utils.c        # math_utils.o
gcc -c main.c              # main.o
gcc main.o math_utils.o -o app
./app                      # 7
```

If `math_utils.o` is left out, the linker reports: `undefined reference to 'add'`.

## 9.8 Short Review Questions
1. Differentiate between source code, object code and executable code.
2. Why is object code not directly executable?
3. What does the linker do with object files?
4. Which command shows undefined symbols in an object file?
5. What are static and dynamic libraries?
