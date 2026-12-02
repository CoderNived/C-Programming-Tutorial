/*
 * Topic 5 : Rules for Naming Variables
 * Valid names, naming styles, case sensitivity.
 * Invalid examples are shown in comments - uncommenting any of them
 * will make the program fail to compile.
 */
#include <stdio.h>

#define MAX_STUDENTS 50          /* macros / constants: UPPER_SNAKE_CASE */

int main(void)
{
    /* ---------- VALID names ---------- */
    int age = 18;                /* letters only                    */
    int _count = 1;              /* may start with underscore       */
    int total2 = 2;              /* digits allowed after 1st char   */
    int student_marks = 85;      /* underscore separates words      */
    int studentMarks = 90;       /* camelCase - different variable! */
    int a = 5, b = 6;            /* short names are fine for tiny scopes */
    int Int = 7;                 /* legal: keywords are lowercase   */

    printf("age=%d _count=%d total2=%d\n", age, _count, total2);
    printf("student_marks=%d studentMarks=%d (different variables)\n",
           student_marks, studentMarks);
    printf("a=%d b=%d Int=%d MAX_STUDENTS=%d\n", a, b, Int, MAX_STUDENTS);

    /* ---------- INVALID names (uncomment to see the error) ----------
     *
     *  int 2nd_value;      error: cannot start with a digit
     *  int my-var;         error: '-' is the minus operator
     *  int total marks;    error: spaces are not allowed
     *  int float;          error: 'float' is a keyword
     *  int price$;         error: '$' is not allowed (portable C)
     *  int @home;          error: special characters not allowed
     */

    /* ---------- Case sensitivity ---------- */
    int total = 10, Total = 20, TOTAL = 30;
    printf("total=%d Total=%d TOTAL=%d\n", total, Total, TOTAL);

    /* ---------- Good vs bad naming ---------- */
    float x1 = 5.0f, y1 = 3.0f;                   /* unclear           */
    float length = 5.0f, width = 3.0f;            /* self-explanatory  */
    printf("bad area = %.1f, good area = %.1f\n", x1 * y1, length * width);

    /*
     * Style guide used by most C programmers:
     *   variables / functions : snake_case      (student_count)
     *   constants / macros    : UPPER_SNAKE_CASE (MAX_SIZE)
     *   avoid names starting with _ followed by a capital letter or a
     *   second _ (e.g. _Total, __x): reserved for the compiler/library.
     *   only the first 31 characters of an identifier are guaranteed
     *   significant for internal names (C99).
     */
    return 0;
}
