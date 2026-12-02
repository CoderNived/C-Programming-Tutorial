/*
 * Topic 13 : sizeof Operator
 * sizeof is a compile-time unary operator that returns the size in bytes
 * (type size_t, print with %zu). Sizes below are for a typical 64-bit PC.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Padded    { char a; int b; char c; };   /* compiler inserts padding */
struct Reordered { int b; char a; char c; };   /* same members, less padding */

static void array_in_function(int *arr)        /* 'int arr[]' is the same as 'int *arr' */
{
    printf("  inside function : sizeof(arr) = %zu (just a pointer!)\n", sizeof(arr));
}

int main(void)
{
    /* ---------- 1. sizeof types (parentheses required) ---------- */
    printf("char        : %zu\n", sizeof(char));
    printf("short       : %zu\n", sizeof(short));
    printf("int         : %zu\n", sizeof(int));
    printf("long        : %zu\n", sizeof(long));
    printf("long long   : %zu\n", sizeof(long long));
    printf("float       : %zu\n", sizeof(float));
    printf("double      : %zu\n", sizeof(double));
    printf("long double : %zu\n", sizeof(long double));
    printf("void *      : %zu\n", sizeof(void *));
    printf("size_t      : %zu\n\n", sizeof(size_t));

    /* ---------- 2. sizeof variables and expressions ---------- */
    int    n = 10;
    double d = 2.5;
    printf("sizeof n        = %zu   (parentheses optional for variables)\n", sizeof n);
    printf("sizeof(d)       = %zu\n", sizeof(d));
    printf("sizeof(n + d)   = %zu   (type of the expression: double)\n", sizeof(n + d));
    printf("sizeof('A')     = %zu   (char constant is int in C)\n\n", sizeof('A'));

    /* ---------- 3. Arrays ---------- */
    int marks[10];
    size_t count = sizeof marks / sizeof marks[0];     /* classic idiom */
    printf("sizeof(marks)   = %zu bytes\n", sizeof marks);
    printf("elements        = %zu\n", count);
    array_in_function(marks);
    printf("\n");

    /* ---------- 4. Strings ---------- */
    char text[] = "Hello";
    printf("sizeof(\"Hello\") = %zu   (includes '\\0')\n", sizeof text);
    printf("strlen(\"Hello\") = %zu   (counts characters, not '\\0')\n", strlen(text));
    const char *ptr = "Hello";
    printf("sizeof(ptr)     = %zu   (size of the pointer, not the string)\n\n", sizeof ptr);

    /* ---------- 5. Operand of sizeof is NOT evaluated ---------- */
    int i = 5;
    size_t s = sizeof(i++);
    printf("after sizeof(i++): i = %d  (unchanged), s = %zu\n\n", i, s);

    /* ---------- 6. Structures and padding ---------- */
    printf("sizeof(struct Padded)    = %zu  (char, int, char  -> padding added)\n", sizeof(struct Padded));
    printf("sizeof(struct Reordered) = %zu  (int, char, char  -> less padding)\n\n", sizeof(struct Reordered));

    /* ---------- 7. Compile-time constant ---------- */
    char buffer[sizeof(int) * 4];                      /* usable as array size */
    printf("buffer size     = %zu\n\n", sizeof buffer);

    /* ---------- 8. Portable malloc idiom ---------- */
    int *dyn = malloc(5 * sizeof *dyn);                /* adapts if the type changes */
    if (dyn != NULL) {
        for (int k = 0; k < 5; k++)
            dyn[k] = k * k;
        printf("malloc'd %zu bytes -> dyn[4] = %d\n", 5 * sizeof *dyn, dyn[4]);
        free(dyn);
    }

    return 0;
}
