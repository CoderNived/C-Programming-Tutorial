/*
 * Topic 9 : Variable Initialization
 * Declaration vs initialization vs assignment, default values,
 * array / string initialization, designated initializers.
 */
#include <stdio.h>

int global_count;              /* globals are automatically initialized to 0 */
static int file_static;        /* so are file-level statics                  */
double global_ratio;

int main(void)
{
    /* 1. Initialization at the point of declaration */
    int a = 10;
    int b = a * 2;                 /* any expression may be used */
    int c = a + b;
    printf("a=%d b=%d c=%d\n", a, b, c);

    /* 2. Multiple initializations in one declaration */
    int x = 1, y = 2, z = x + y;
    printf("x=%d y=%d z=%d\n", x, y, z);

    /* 3. NOTE: this initializes only r (p and q are NOT initialized) */
    int p, q, r = 7;
    p = q = 0;                     /* correct way to give all three a value */
    printf("p=%d q=%d r=%d\n\n", p, q, r);

    /* 4. Initialization vs assignment */
    int n = 5;                     /* initialization: gives the FIRST value */
    n = 8;                         /* assignment    : replaces a value      */
    printf("n=%d\n\n", n);

    /* 5. Default values: static / global = 0, local (auto) = garbage */
    static int static_local;       /* zero-initialized */
    printf("global_count=%d file_static=%d global_ratio=%.1f static_local=%d\n",
           global_count, file_static, global_ratio, static_local);
    int uninitialized;             /* indeterminate value - NEVER read before assigning */
    uninitialized = 99;            /* always assign before use */
    printf("uninitialized (after assigning) = %d\n\n", uninitialized);

    /* 6. Type conversion during initialization */
    float f = 5;                   /* int 5 -> 5.0f           */
    int   t = 3.99;                /* double -> int, truncates to 3 */
    char  ch = 65;                 /* integer -> char 'A'     */
    printf("f=%.1f t=%d ch=%c\n\n", f, t, ch);

    /* 7. Array initialization */
    int arr1[5] = {1, 2, 3};            /* remaining elements become 0 */
    int arr2[]  = {10, 20, 30, 40};     /* size deduced = 4            */
    int zeros[4] = {0};                 /* all zeros                   */
    int sparse[5] = {[1] = 7, [4] = 9}; /* designated initializers (C99) */

    printf("arr1  :");  for (int i = 0; i < 5; i++) printf(" %d", arr1[i]);
    printf("\narr2  :"); for (int i = 0; i < 4; i++) printf(" %d", arr2[i]);
    printf("\nzeros :"); for (int i = 0; i < 4; i++) printf(" %d", zeros[i]);
    printf("\nsparse:"); for (int i = 0; i < 5; i++) printf(" %d", sparse[i]);
    printf("\n\n");

    /* 8. String (char array) initialization */
    char name1[] = "C Lang";            /* size = 7 (6 chars + '\0') */
    char name2[10] = "Hi";              /* rest filled with '\0'     */
    char name3[] = {'O', 'K', '\0'};    /* character-by-character    */
    printf("name1=%s (size %zu), name2=%s (size %zu), name3=%s\n\n",
           name1, sizeof name1, name2, sizeof name2, name3);

    /* 9. const variables MUST be initialized when declared */
    const int LIMIT = 100;
    printf("LIMIT=%d\n", LIMIT);

    /* 10. Pointers: initialize to NULL if no address yet */
    int *ptr = NULL;
    printf("ptr is %s\n", ptr == NULL ? "NULL (safe)" : "set");

    return 0;
}
