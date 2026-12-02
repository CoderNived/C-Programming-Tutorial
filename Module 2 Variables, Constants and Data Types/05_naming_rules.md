# 5. Rules for Naming Variables

> **Program:** [`05_naming_rules.c`](../programs/05_naming_rules.c)

## 5.1 Mandatory Rules

| # | Rule | Valid | Invalid |
|---|------|-------|---------|
| 1 | Only letters, digits and underscore | `total_2` | `total-2`, `total$` |
| 2 | Must begin with a letter or underscore | `_count`, `age` | `2nd_value` |
| 3 | No spaces | `total_marks` | `total marks` |
| 4 | Cannot be a keyword | `Int`, `float_value` | `int`, `float` |
| 5 | Case-sensitive | `Total` ≠ `total` | – |
| 6 | No special characters (`@ # % & * - + ...`) | `home` | `@home`, `a+b` |
| 7 | Must be unique within the same scope | `a`, `b` | `int a; int a;` |

## 5.2 Valid and Invalid Examples

| Name | Valid? | Reason |
|------|:------:|--------|
| `age` | ✅ | letters only |
| `_temp` | ✅ | underscore start allowed |
| `student_marks` | ✅ | underscore as separator |
| `studentMarks` | ✅ | camelCase |
| `x1` | ✅ | digit after first character |
| `Int` | ✅ | keywords are lower case |
| `2nd` | ❌ | starts with digit |
| `my-var` | ❌ | hyphen is the minus operator |
| `total marks` | ❌ | contains space |
| `float` | ❌ | keyword |
| `price$` | ❌ | `$` not allowed in portable C |

## 5.3 Case Sensitivity

```c
int total = 10, Total = 20, TOTAL = 30;     /* three different variables */
```

## 5.4 Length
- Compilers accept very long names, but only the first **31** characters of an internal identifier (and 6 for external names in C89) are guaranteed significant. Keep names short and meaningful anyway.

## 5.5 Reserved Names to Avoid
- Names starting with **underscore + capital letter** (`_Total`) or **two underscores** (`__x`): reserved for the compiler and library.
- Library identifiers: `printf`, `main`, `scanf`, `exit`, `NULL`, `size_t`, `abs` …

## 5.6 Naming Conventions (Good Practice)

| Item | Style | Example |
|------|-------|---------|
| Variables, functions | `snake_case` | `student_count`, `calc_area()` |
| Constants, macros | `UPPER_SNAKE_CASE` | `MAX_SIZE`, `PI` |
| Types (`typedef`) | `PascalCase` or `name_t` | `Student`, `size_t` |
| Loop counters | short names | `i`, `j`, `k` |
| Booleans | question-like | `is_valid`, `has_data` |

### Be Descriptive

```c
float x1 = 5.0f, y1 = 3.0f;
float area = x1 * y1;                 /* unclear */

float length = 5.0f, width = 3.0f;
float area2 = length * width;         /* self-explanatory */
```

## 5.7 Short Review Questions
1. State the rules for naming variables in C.
2. Which of these are invalid and why: `1total`, `_sum`, `for`, `a b`, `Max_Value`?
3. Why are `Count` and `count` different?
4. Which names are reserved for the compiler?
5. What naming conventions are widely used in C?
