# 10. Introduction to GCC Compiler

## 10.1 What is GCC?
**GCC** = **GNU Compiler Collection**. A free, open-source compiler suite from the **GNU Project**, started by **Richard Stallman** in **1987**. Originally "GNU C Compiler", renamed when it gained support for more languages.

- Supports: **C, C++, Objective-C, Fortran, Ada, Go, D** and more.
- Targets: x86, x86-64, ARM, AVR, RISC-V, MIPS, PowerPC, and many others.
- Licence: GNU GPL.
- Command for C: `gcc`; for C++: `g++`.

## 10.2 Why GCC?
- Free and open-source
- Available on nearly every platform
- Strong optimisation and diagnostics
- Supports all major C standards
- Base toolchain for Linux and most embedded development
- Cross-compilation support (e.g., `arm-none-eabi-gcc`, `xtensa-esp32-elf-gcc`)

## 10.3 Basic Syntax

```bash
gcc [options] source_files -o output_name
```

```bash
gcc hello.c                    # output: a.out
gcc hello.c -o hello           # output: hello
gcc -Wall -g hello.c -o hello  # with warnings and debug info
```

## 10.4 Important Options

| Option | Purpose |
|--------|---------|
| `-o <file>` | Name the output file |
| `-E` | Stop after **preprocessing** |
| `-S` | Stop after **compilation** (produce assembly) |
| `-c` | Stop after **assembly** (produce object file) |
| `-Wall` | Enable most common warnings |
| `-Wextra` | Enable extra warnings |
| `-Werror` | Treat warnings as errors |
| `-pedantic` | Strict standards conformance warnings |
| `-std=c99`, `-std=c11`, `-std=c17`, `-std=c2x` | Choose C standard |
| `-g` | Include debugging information (for `gdb`) |
| `-O0` | No optimisation (default, best for debugging) |
| `-O1`, `-O2`, `-O3` | Increasing optimisation levels |
| `-Os` | Optimise for size |
| `-I<dir>` | Add a header search directory |
| `-L<dir>` | Add a library search directory |
| `-l<name>` | Link with library `lib<name>` (e.g., `-lm` for math) |
| `-D<macro>[=val]` | Define a macro from the command line |
| `-static` | Link statically |
| `-save-temps` | Keep `.i`, `.s`, `.o` files |
| `-v` | Verbose: show the commands GCC runs |
| `--version` | Show version |
| `--help` | Show help |

## 10.5 Recommended Everyday Command

```bash
gcc -std=c17 -Wall -Wextra -pedantic -g hello.c -o hello
```

## 10.6 Stage-by-Stage Commands

```bash
gcc -E hello.c -o hello.i      # 1. preprocess
gcc -S hello.i -o hello.s      # 2. compile to assembly
gcc -c hello.s -o hello.o      # 3. assemble to object
gcc hello.o -o hello           # 4. link to executable
```

Or in one go: `gcc hello.c -o hello`

## 10.7 Using the Math Library

```c
#include <stdio.h>
#include <math.h>

int main(void)
{
    printf("%.2f\n", sqrt(25.0));
    return 0;
}
```
```bash
gcc prog.c -o prog -lm      # -lm is required to link libm
```

## 10.8 Compiling Multiple Files

```bash
gcc main.c util.c -o app                  # one command
gcc -c main.c && gcc -c util.c            # or separately
gcc main.o util.o -o app
```

## 10.9 Optimisation Levels

| Level | Effect |
|-------|--------|
| `-O0` | No optimisation, fastest compile, easiest to debug |
| `-O1` | Basic optimisations |
| `-O2` | Most optimisations without size/speed trade-offs; common for release |
| `-O3` | Aggressive (inlining, vectorisation) |
| `-Os` | Optimise for smaller code (popular in embedded) |

## 10.10 Debugging with GDB

```bash
gcc -g -O0 prog.c -o prog
gdb ./prog
```

| GDB command | Action |
|-------------|--------|
| `break main` | Set a breakpoint at `main` |
| `run` | Start the program |
| `next` / `step` | Execute next line / step into function |
| `print var` | Show a variable's value |
| `continue` | Resume execution |
| `quit` | Exit GDB |

## 10.11 Simple Makefile

```make
CC     = gcc
CFLAGS = -std=c17 -Wall -Wextra -g

app: main.o util.o
	$(CC) $(CFLAGS) main.o util.o -o app

main.o: main.c util.h
	$(CC) $(CFLAGS) -c main.c

util.o: util.c util.h
	$(CC) $(CFLAGS) -c util.c

clean:
	rm -f *.o app
```
Run with: `make` and `make clean` (the recipe lines must start with a **TAB**).

## 10.12 GCC Toolchain Components

| Tool | Role |
|------|------|
| `cpp` | Preprocessor |
| `cc1` | Compiler proper |
| `as` | Assembler |
| `ld` | Linker |
| `ar` | Archiver (creates static libraries) |
| `gdb` | Debugger |
| `objdump`, `nm`, `size` | Binary inspection utilities |

## 10.13 Common GCC Messages

| Message | Meaning |
|---------|---------|
| `error: expected ';' before ...` | Missing semicolon |
| `warning: implicit declaration of function` | Missing header or prototype |
| `undefined reference to 'xyz'` | Linker cannot find the function (missing file/library) |
| `warning: unused variable 'x'` | Variable declared but never used |
| `error: 'x' undeclared` | Variable used before declaration |
| `warning: format '%d' expects argument of type 'int'` | Wrong `printf` specifier |

## 10.14 Short Review Questions
1. What does GCC stand for? Who started the project?
2. Write the GCC commands for each stage of compilation.
3. What do `-Wall`, `-g`, `-c` and `-o` do?
4. Why is `-lm` needed when using `sqrt()`?
5. Explain the difference between `-O0` and `-O2`.
6. How do you compile a program consisting of two `.c` files?
