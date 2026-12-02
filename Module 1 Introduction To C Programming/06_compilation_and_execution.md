# 6. Compilation and Execution Process

## 6.1 Big Picture

```
 hello.c ──► [Preprocessor] ──► hello.i ──► [Compiler] ──► hello.s
 (source)                       (expanded)               (assembly)
                                                             │
                                                             ▼
 a.out / hello.exe ◄── [Linker] ◄── hello.o ◄── [Assembler] ─┘
 (executable)            ▲        (object code)
                         │
              libc, other .o / .a / .so
                         │
 [Loader/OS] ──► loads into RAM ──► CPU executes ──► output
```

## 6.2 The Four Stages of Compilation

### Stage 1: Preprocessing
Handled by the **preprocessor** (`cpp`).
- Removes comments.
- Expands `#include` (pastes header contents).
- Expands `#define` macros.
- Evaluates conditional compilation (`#ifdef`, `#if`, `#endif`).

Output: **`.i`** file (pure C, no directives).
```bash
gcc -E hello.c -o hello.i
```

### Stage 2: Compilation
The **compiler proper** (`cc1`):
1. **Lexical analysis** – breaks code into tokens.
2. **Syntax analysis** – checks grammar, builds a parse tree.
3. **Semantic analysis** – checks types, declarations.
4. **Intermediate code generation and optimisation**.
5. **Code generation** – emits assembly for the target CPU.

Output: **`.s`** assembly file.
```bash
gcc -S hello.c        # produces hello.s
```

### Stage 3: Assembly
The **assembler** (`as`) converts assembly to machine code.

Output: **`.o`** (Linux/macOS) or **`.obj`** (Windows) **object file** – machine code, but with unresolved external references.
```bash
gcc -c hello.c        # produces hello.o
```

### Stage 4: Linking
The **linker** (`ld`):
- Combines one or more object files.
- Resolves symbols (e.g., connects your call to `printf` with its code in the C library).
- Adds start-up code (`crt0`) that calls `main()`.
- Produces the final **executable**.

```bash
gcc hello.o -o hello
```

## 6.3 Execution (Loading and Running)
1. User launches the program (`./hello`).
2. The **loader** (part of the OS) copies the executable into **RAM**, sets up the **stack** and **heap**, and resolves dynamic libraries.
3. Control jumps to the **entry point** → start-up code → `main()`.
4. CPU runs the instructions; output appears.
5. `main()` returns → exit status goes to the OS → memory is released.

## 6.4 Program's Memory Layout at Run-Time

```
High address ┌──────────────────┐
             │      Stack       │  local variables, function calls (grows down)
             ├──────────────────┤
             │        ↓ ↑       │
             ├──────────────────┤
             │      Heap        │  malloc()/free() (grows up)
             ├──────────────────┤
             │ BSS segment      │  uninitialised globals/statics
             ├──────────────────┤
             │ Data segment     │  initialised globals/statics
             ├──────────────────┤
             │ Text (Code)      │  machine instructions, read-only
Low address  └──────────────────┘
```

## 6.5 Types of Errors

| Error Type | When detected | Example |
|-----------|---------------|---------|
| **Syntax error** | Compile time | Missing `;`, unmatched brace |
| **Semantic error** | Compile time | Assigning a string to an `int` |
| **Linker error** | Link time | `undefined reference to 'foo'`, misspelt `main` |
| **Runtime error** | Execution | Divide by zero, segmentation fault |
| **Logical error** | Execution (wrong output) | Using `+` instead of `*` |

## 6.5.1 Warnings vs Errors
- **Error** – compilation stops; no executable produced.
- **Warning** – compilation continues, but the code is suspect. Use `-Wall` and treat warnings seriously.

## 6.6 Static vs Dynamic Linking

| Static Linking | Dynamic Linking |
|----------------|-----------------|
| Library code copied into the executable | Library loaded at run-time (`.so` / `.dll`) |
| Larger executable | Smaller executable |
| No external dependencies | Needs the library on the system |
| Option: `gcc -static` | Default |

## 6.7 Save All Intermediate Files at Once
```bash
gcc -save-temps hello.c -o hello
# produces hello.i, hello.s, hello.o and hello
```

## 6.8 Short Review Questions
1. Explain the four stages of compilation with a diagram.
2. What does the preprocessor do?
3. What is the role of the linker? Give an example of a linker error.
4. Differentiate between compile-time and run-time errors.
5. What is the role of the loader?
