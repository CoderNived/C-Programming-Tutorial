/*
 * Topic 10 : Declaration vs Definition
 * This program is built TOGETHER with 10_declaration_helper.c :
 *
 *     gcc 10_declaration_vs_definition.c 10_declaration_helper.c -o decl_demo
 *
 * Declaration = tells the compiler a name and its type (no memory/code).
 * Definition  = declaration + allocates memory (variable) or gives the body (function).
 */
#include <stdio.h>

/* ---------------- DECLARATIONS ---------------- */
extern int shared_counter;            /* variable declared here, defined in helper.c */
extern const double GRAVITY;          /* same: no memory allocated in THIS file      */
int add(int a, int b);                /* function declaration (prototype)            */
void bump_counter(void);              /* function declaration                        */
struct Point;                         /* incomplete type declaration                 */

/* ---------------- DEFINITIONS ---------------- */
int local_total = 0;                  /* variable definition (memory allocated here) */

struct Point {                        /* type definition (members known)             */
    int x;
    int y;
};

int multiply(int a, int b)            /* function definition (has a body)            */
{
    return a * b;
}

int main(void)
{
    int n = 5;                        /* a local declaration is also a definition    */
    struct Point pt = { 3, 4 };

    printf("add(2,3)       = %d   (defined in helper.c)\n", add(2, 3));
    printf("multiply(4,5)  = %d   (defined in this file)\n", multiply(4, 5));

    printf("shared_counter = %d   (defined in helper.c)\n", shared_counter);
    bump_counter();
    bump_counter();
    printf("after 2 bumps  = %d\n", shared_counter);

    printf("GRAVITY        = %.2f\n", GRAVITY);
    printf("Point          = (%d, %d)\n", pt.x, pt.y);

    local_total = n + shared_counter;
    printf("local_total    = %d\n", local_total);

    /* A variable can be DECLARED many times but DEFINED only once. */
    extern int shared_counter;        /* legal: repeated declaration */
    return 0;
}
