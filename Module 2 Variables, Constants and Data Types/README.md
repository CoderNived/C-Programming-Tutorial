# Module 2: Variables, Constants and Data Types

## Contents

| # | Topic | Notes | Program |
|---|-------|-------|---------|
| 1 | Character Set in C | [01](notes/01_character_set.md) | [01_character_set.c](programs/01_character_set.c) |
| 2 | Tokens in C | [02](notes/02_tokens.md) | [02_tokens.c](programs/02_tokens.c) |
| 3 | Keywords and Identifiers | [03](notes/03_keywords_identifiers.md) | [03_keywords_identifiers.c](programs/03_keywords_identifiers.c) |
| 4 | Variables and Variable Declaration | [04](notes/04_variables_declaration.md) | [04_variables_declaration.c](programs/04_variables_declaration.c) |
| 5 | Rules for Naming Variables | [05](notes/05_naming_rules.md) | [05_naming_rules.c](programs/05_naming_rules.c) |
| 6 | Constants and Literals | [06](notes/06_constants_literals.md) | [06_constants_literals.c](programs/06_constants_literals.c) |
| 7 | Data Types (int, char, float, double, void) | [07](notes/07_data_types.md) | [07_data_types.c](programs/07_data_types.c) |
| 8 | Type Modifiers (short, long, signed, unsigned) | [08](notes/08_type_modifiers.md) | [08_type_modifiers.c](programs/08_type_modifiers.c) |
| 9 | Variable Initialization | [09](notes/09_variable_initialization.md) | [09_variable_initialization.c](programs/09_variable_initialization.c) |
| 10 | Declaration vs Definition | [10](notes/10_declaration_vs_definition.md) | [10_declaration_vs_definition.c](programs/10_declaration_vs_definition.c) + [10_declaration_helper.c](programs/10_declaration_helper.c) |
| 11 | Scope and Lifetime of Variables | [11](notes/11_scope_lifetime.md) | [11_scope_lifetime.c](programs/11_scope_lifetime.c) |
| 12 | Type Conversion and Type Casting | [12](notes/12_type_conversion.md) | [12_type_conversion.c](programs/12_type_conversion.c) |
| 13 | sizeof Operator | [13](notes/13_sizeof_operator.md) | [13_sizeof_operator.c](programs/13_sizeof_operator.c) |

## How to Build and Run

All programs compile with **zero warnings** using GCC (the binary literal `0b...` in Topic 6 is a GCC extension, standard from C23, so `-pedantic` is not used):

```bash
cd programs
gcc -std=c11 -Wall -Wextra 01_character_set.c -o 01_character_set
./01_character_set

# Topic 10 has two source files:
gcc 10_declaration_vs_definition.c 10_declaration_helper.c -o decl_demo
./decl_demo

# Or build everything at once:
make
```

> Output shown in the notes is from a typical 64-bit Linux system (`int` = 4 bytes, `long` = 8 bytes). On 64-bit Windows `long` is 4 bytes, and addresses printed by `%p` will differ on every run.

## Quick Revision Sheet

- **Tokens (6):** keywords, identifiers, constants, string literals, operators, punctuators.
- **Keywords:** 32 reserved words in C89, all lowercase; cannot be used as names.
- **Identifier rules:** letters / digits / `_`; cannot start with a digit; case-sensitive; no spaces or special characters; not a keyword.
- **Constants:** `#define` (no type), `const` (typed, read-only), `enum` (integer constants).
- **Basic types:** `int` (4), `char` (1), `float` (4), `double` (8), `void` (no value).
- **Modifiers:** `short`, `long`, `signed`, `unsigned` (+ `long long` from C99).
- **Uninitialized locals** hold garbage; globals and statics start at **0**.
- **Declaration** introduces a name; **definition** also allocates memory / gives the body. Define once, declare many times.
- **Scope** = where a name is visible; **lifetime** = how long the object exists. `static` locals have block scope but program-long lifetime.
- **Implicit conversion** follows the hierarchy `int → long → float → double → long double`; use a **cast** `(type)expr` for control.
- **`sizeof`** is a compile-time operator returning `size_t`; print with `%zu`.
