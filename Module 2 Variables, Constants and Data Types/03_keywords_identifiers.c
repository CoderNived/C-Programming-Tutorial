/*
 * Topic 3 : Keywords and Identifiers
 * - prints the 32 keywords of C89/C90
 * - checks whether a string is a valid identifier
 * - demonstrates that C is case-sensitive
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

static const char *keywords[32] = {
    "auto", "break", "case", "char", "const", "continue", "default", "do",
    "double", "else", "enum", "extern", "float", "for", "goto", "if",
    "int", "long", "register", "return", "short", "signed", "sizeof", "static",
    "struct", "switch", "typedef", "union", "unsigned", "void", "volatile", "while"
};

static int is_keyword(const char *s)
{
    for (int i = 0; i < 32; i++)
        if (strcmp(s, keywords[i]) == 0)
            return 1;
    return 0;
}

/* Returns NULL if valid, otherwise a message explaining why it is invalid */
static const char *check_identifier(const char *s)
{
    if (s[0] == '\0')
        return "empty name";
    if (!(isalpha((unsigned char)s[0]) || s[0] == '_'))
        return "must start with a letter or underscore";
    for (const char *p = s; *p; p++)
        if (!(isalnum((unsigned char)*p) || *p == '_'))
            return "contains an illegal character (only letters, digits, _)";
    if (is_keyword(s))
        return "is a reserved keyword";
    return NULL;
}

int main(void)
{
    /* 1. The 32 keywords */
    printf("The 32 keywords of C (C89/C90):\n");
    for (int i = 0; i < 32; i++) {
        printf("%-10s", keywords[i]);
        if ((i + 1) % 6 == 0)
            printf("\n");
    }
    printf("\n\n");

    /* 2. Identifier validity checker */
    const char *tests[] = { "count", "_temp", "Total_1", "2nd_value", "my-var",
                            "float", "Int", "var$", "total marks", "a", "__id" };

    printf("Identifier validation:\n");
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; i++) {
        const char *why = check_identifier(tests[i]);
        printf("  %-14s -> %s%s\n", tests[i],
               why == NULL ? "VALID" : "INVALID: ",
               why == NULL ? "" : why);
    }

    /* 3. Case sensitivity: three different variables */
    int value = 1, Value = 2, VALUE = 3;
    printf("\nvalue = %d, Value = %d, VALUE = %d  (three separate identifiers)\n",
           value, Value, VALUE);

    /* 4. 'Int' is not the keyword 'int', so it is a legal identifier */
    int Int = 99;
    printf("Int = %d  (legal because keywords are lowercase)\n", Int);

    return 0;
}
