/*
 * Topic 11 : Scope and Lifetime of Variables
 * Scope    = where in the code a name is visible.
 * Lifetime = how long the variable exists in memory.
 */
#include <stdio.h>

int global_var = 100;            /* file scope, static lifetime (whole program) */
static int file_private = 5;     /* file scope, internal linkage (this file only) */

static void counter_demo(void)
{
    int auto_count = 0;          /* automatic: created on each call, destroyed on return */
    static int static_count = 0; /* static: created once, keeps value between calls       */

    auto_count++;
    static_count++;
    printf("  auto_count=%d  static_count=%d\n", auto_count, static_count);
}

static int *get_static_address(void)
{
    static int value = 42;       /* lives for the entire program, so the address stays valid */
    return &value;
    /* Returning the address of a normal local variable would be a BUG
       (dangling pointer): it is destroyed when the function returns.  */
}

static void change_global(void)
{
    global_var += 50;            /* any function can use a global */
}

int main(void)
{
    /* ---- 1. Block scope ---- */
    int x = 10;                  /* scope: from here to the end of main */
    printf("outer x = %d\n", x);
    {
        int x = 20;              /* shadows the outer x inside this block */
        int inner = 5;           /* exists only inside this block */
        printf("inner block: x = %d, inner = %d\n", x, inner);
    }
    printf("back outside: x = %d   ('inner' no longer exists)\n\n", x);

    /* ---- 2. Loop variable scope ---- */
    for (int i = 0; i < 3; i++) {
        int square = i * i;      /* re-created on every iteration */
        printf("i=%d square=%d\n", i, square);
    }
    /* printf("%d", i);  <-- error: 'i' is out of scope here */
    printf("\n");

    /* ---- 3. auto vs static local variables ---- */
    printf("Calling counter_demo() three times:\n");
    counter_demo();
    counter_demo();
    counter_demo();
    printf("\n");

    /* ---- 4. Global variable ---- */
    printf("global_var before = %d\n", global_var);
    change_global();
    printf("global_var after  = %d\n", global_var);
    printf("file_private      = %d (visible only in this .c file)\n\n", file_private);

    /* ---- 5. Valid pointer to static storage ---- */
    int *p = get_static_address();
    printf("*p = %d (static local is still alive)\n\n", *p);

    /* ---- 6. register storage class (a hint to the compiler) ---- */
    register int fast = 7;       /* cannot take its address with & */
    printf("register fast = %d\n\n", fast);

    /* ---- 7. Function scope: labels ---- */
    int tries = 0;
retry:                           /* a label is visible in the whole function */
    tries++;
    if (tries < 3)
        goto retry;
    printf("label 'retry' ran until tries = %d\n", tries);

    return 0;
}
