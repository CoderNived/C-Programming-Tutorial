# 1. Introduction to Programming Languages

## 1.1 What is a Program?
A **program** is a finite set of instructions written in a language that a computer can understand and execute to perform a specific task.

A **programming language** is a formal language with a defined **syntax** (grammar rules) and **semantics** (meaning) used to write programs.

## 1.2 Why Do We Need Programming Languages?
- A CPU only understands **binary** (0s and 1s).
- Writing everything in binary is slow, error-prone and unreadable.
- Programming languages let humans express logic in a readable form, which tools then translate to machine code.

## 1.3 Levels of Programming Languages

### (a) Machine Language (Low-level, 1st Generation)
- Written in binary (`10110000 01100001`).
- Directly executed by the CPU, no translation needed.
- Fastest, but **machine-dependent**, hard to write, debug and maintain.

### (b) Assembly Language (Low-level, 2nd Generation)
- Uses **mnemonics** such as `MOV`, `ADD`, `JMP`.
- Needs an **assembler** to convert to machine code.
- Still hardware-specific, but readable compared to binary.

```asm
MOV AL, 61h    ; load 0x61 into register AL
ADD AL, 05h    ; add 5
```

### (c) High-Level Languages (3rd Generation onward)
- Use English-like keywords and mathematical notation (`if`, `while`, `printf`).
- **Machine-independent** (portable), easier to learn, write and debug.
- Need a **compiler** or **interpreter**.
- Examples: C, C++, Java, Python, Pascal, FORTRAN, COBOL.

### Comparison

| Feature | Machine | Assembly | High-Level |
|---------|---------|----------|------------|
| Form | Binary | Mnemonics | English-like |
| Translator | None | Assembler | Compiler / Interpreter |
| Portability | None | Very low | High |
| Speed of execution | Fastest | Very fast | Slower (generally) |
| Ease of programming | Very hard | Hard | Easy |
| Hardware control | Total | High | Limited |

> **Where is C?** C is often called a **middle-level language**: it has high-level constructs (functions, loops) *and* low-level abilities (pointers, bit manipulation, direct memory access).

## 1.4 Language Translators

| Translator | Input → Output | How it works |
|------------|----------------|--------------|
| **Assembler** | Assembly → Machine code | One-to-one translation of mnemonics |
| **Compiler** | High-level → Machine code (whole program) | Translates the **entire** program first, reports all errors, then produces an executable |
| **Interpreter** | High-level → executes line by line | Translates and runs **one statement at a time**, stops at the first error |

### Compiler vs Interpreter

| Compiler | Interpreter |
|----------|-------------|
| Translates whole program at once | Translates one line at a time |
| Produces a separate executable file | No separate executable |
| Faster execution | Slower execution |
| Errors shown after full scan | Errors shown line by line |
| Examples: C, C++, Rust | Examples: Python, JavaScript (typically) |

## 1.5 Generations of Programming Languages

| Generation | Type | Examples |
|-----------|------|----------|
| 1GL | Machine language | Binary code |
| 2GL | Assembly language | x86 ASM, ARM ASM |
| 3GL | High-level procedural | C, Pascal, FORTRAN, COBOL |
| 4GL | Domain-specific / declarative | SQL, MATLAB, R |
| 5GL | Constraint / AI based | Prolog, OPS5 |

## 1.6 Programming Paradigms

| Paradigm | Idea | Examples |
|----------|------|----------|
| **Procedural** | Program = sequence of procedures (functions) | C, Pascal |
| **Object-Oriented** | Program = interacting objects | C++, Java, Python |
| **Functional** | Program = mathematical functions, no side effects | Haskell, Lisp |
| **Logic** | Program = facts and rules | Prolog |
| **Scripting** | Automate tasks, interpreted | Python, Bash, JavaScript |

C follows the **procedural (structured)** paradigm.

## 1.7 Key Terms

| Term | Meaning |
|------|---------|
| Syntax | Rules for writing valid statements |
| Semantics | Meaning of a valid statement |
| Source code | Human-written program text |
| Algorithm | Step-by-step procedure to solve a problem |
| Flowchart | Diagrammatic representation of an algorithm |
| Pseudocode | Informal, language-neutral description of logic |

## 1.8 Short Review Questions
1. Differentiate between a compiler and an interpreter.
2. Why is C called a middle-level language?
3. List the generations of programming languages with examples.
4. What is the role of an assembler?
5. Compare low-level and high-level languages.
