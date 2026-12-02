# 2. Tokens in C

> **Program:** [`02_tokens.c`](../programs/02_tokens.c)

## 2.1 Definition
A **token** is the smallest individual unit of a C program that has meaning to the compiler. During **lexical analysis** the compiler breaks the source code into a stream of tokens.

```
Source text  →  [Lexical analyser]  →  tokens  →  [Parser]  →  ...
```

## 2.2 Types of Tokens

| Token type | Description | Examples |
|-----------|-------------|----------|
| **Keywords** | Reserved words with fixed meaning | `int`, `if`, `return`, `while` |
| **Identifiers** | Names given to variables, functions, arrays, etc. | `total`, `main`, `student_marks` |
| **Constants** | Fixed values | `10`, `3.14`, `'A'` |
| **String literals** | Sequence of characters in double quotes | `"Hello"`, `"Sum = %d\n"` |
| **Operators** | Symbols that perform operations | `+`, `-`, `*`, `==`, `&&`, `++` |
| **Punctuators (Special symbols)** | Structure / separators | `( ) { } [ ] ; , #` |

## 2.3 Breaking Down a Statement

```c
int total = 10 + 20;
```

| # | Token | Type |
|---|-------|------|
| 1 | `int` | Keyword |
| 2 | `total` | Identifier |
| 3 | `=` | Operator |
| 4 | `10` | Constant |
| 5 | `+` | Operator |
| 6 | `20` | Constant |
| 7 | `;` | Punctuator |

## 2.4 Full Example (output of `02_tokens.c`)

Source line:
```c
int total = 10 + 20; printf("Sum = %d\n", total);
```

```
No.  Token type      Token
------------------------------------------
1    KEYWORD         int
2    IDENTIFIER      total
3    OPERATOR        =
4    CONSTANT        10
5    OPERATOR        +
6    CONSTANT        20
7    PUNCTUATOR      ;
8    IDENTIFIER      printf
9    PUNCTUATOR      (
10   STRING LITERAL  "Sum = %d\n"
11   PUNCTUATOR      ,
12   IDENTIFIER      total
13   PUNCTUATOR      )
14   PUNCTUATOR      ;
------------------------------------------
Total tokens: 14
```

## 2.5 Operator Categories (Preview)

| Category | Operators |
|----------|-----------|
| Arithmetic | `+ - * / %` |
| Relational | `< > <= >= == !=` |
| Logical | `&& \|\| !` |
| Assignment | `= += -= *= /= %=` |
| Increment / Decrement | `++ --` |
| Bitwise | `& \| ^ ~ << >>` |
| Conditional | `?:` |
| Special | `sizeof`, `,`, `&`, `*`, `->`, `.` |

## 2.6 Important Rules
1. **White space** (space, tab, newline) separates tokens but is not itself a token.
2. **Comments** are replaced by a single space before tokenisation.
3. **Maximal munch rule:** the compiler always builds the *longest* possible token.
   - `a+++b` is read as `a++ + b`, not `a + ++b`.
   - `x=-1` is `x = -1`, but `x=+1` and `x =+ 1` can confuse older compilers.
4. A token cannot be split by spaces: `+ +` is two operators, `++` is one.
5. String literals may contain spaces; they are a single token.

## 2.7 Short Review Questions
1. Define a token. List the six types of tokens in C.
2. Identify the tokens in `float avg = sum / 3.0;`.
3. What is the maximal munch rule? How is `a+++b` tokenised?
4. How are comments and white space treated by the lexer?
