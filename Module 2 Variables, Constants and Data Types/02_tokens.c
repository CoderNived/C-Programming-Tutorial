/*
 * Topic 2 : Tokens in C
 * A tiny tokenizer that splits a line of C code into tokens and labels
 * each one as KEYWORD, IDENTIFIER, CONSTANT, STRING LITERAL,
 * OPERATOR or PUNCTUATOR - the six kinds of C tokens.
 */
#include <stdio.h>
#include <ctype.h>
#include <string.h>

static const char *keywords[] = {
    "auto", "break", "case", "char", "const", "continue", "default", "do",
    "double", "else", "enum", "extern", "float", "for", "goto", "if",
    "int", "long", "register", "return", "short", "signed", "sizeof",
    "static", "struct", "switch", "typedef", "union", "unsigned", "void",
    "volatile", "while"
};

static int is_keyword(const char *word)
{
    for (size_t i = 0; i < sizeof keywords / sizeof keywords[0]; i++)
        if (strcmp(word, keywords[i]) == 0)
            return 1;
    return 0;
}

static int is_two_char_operator(char a, char b)
{
    static const char *ops[] = { "==", "!=", "<=", ">=", "&&", "||", "++",
                                 "--", "+=", "-=", "*=", "/=", "<<", ">>", "->" };
    for (size_t i = 0; i < sizeof ops / sizeof ops[0]; i++)
        if (ops[i][0] == a && ops[i][1] == b)
            return 1;
    return 0;
}

static void tokenize(const char *src)
{
    size_t i = 0;
    char buf[128];
    int count = 0;

    printf("%-4s %-15s %s\n", "No.", "Token type", "Token");
    printf("------------------------------------------\n");

    while (src[i] != '\0') {
        unsigned char c = (unsigned char)src[i];
        size_t n = 0;
        const char *type;

        if (isspace(c)) { i++; continue; }          /* white space separates tokens */

        if (isalpha(c) || c == '_') {               /* keyword or identifier */
            while ((isalnum((unsigned char)src[i]) || src[i] == '_') && n < sizeof buf - 1)
                buf[n++] = src[i++];
            buf[n] = '\0';
            type = is_keyword(buf) ? "KEYWORD" : "IDENTIFIER";
        } else if (isdigit(c)) {                    /* numeric constant */
            while ((isalnum((unsigned char)src[i]) || src[i] == '.') && n < sizeof buf - 1)
                buf[n++] = src[i++];
            buf[n] = '\0';
            type = "CONSTANT";
        } else if (c == '"') {                      /* string literal */
            buf[n++] = src[i++];
            while (src[i] != '\0' && src[i] != '"' && n < sizeof buf - 2) {
                if (src[i] == '\\' && src[i + 1] != '\0')
                    buf[n++] = src[i++];            /* keep escape sequence together */
                buf[n++] = src[i++];
            }
            if (src[i] == '"') buf[n++] = src[i++];
            buf[n] = '\0';
            type = "STRING LITERAL";
        } else if (c == '\'') {                     /* character constant */
            buf[n++] = src[i++];
            while (src[i] != '\0' && src[i] != '\'' && n < sizeof buf - 2) {
                if (src[i] == '\\' && src[i + 1] != '\0')
                    buf[n++] = src[i++];
                buf[n++] = src[i++];
            }
            if (src[i] == '\'') buf[n++] = src[i++];
            buf[n] = '\0';
            type = "CONSTANT";
        } else if (strchr("(){}[];,", c) != NULL) { /* punctuator / separator */
            buf[0] = src[i++]; buf[1] = '\0';
            type = "PUNCTUATOR";
        } else {                                    /* operator (1 or 2 chars) */
            buf[0] = src[i++];
            if (src[i] != '\0' && is_two_char_operator(buf[0], src[i]))
                buf[1] = src[i++], buf[2] = '\0';
            else
                buf[1] = '\0';
            type = "OPERATOR";
        }
        printf("%-4d %-15s %s\n", ++count, type, buf);
    }
    printf("------------------------------------------\n");
    printf("Total tokens: %d\n", count);
}

int main(void)
{
    const char *line = "int total = 10 + 20; printf(\"Sum = %d\\n\", total);";

    printf("Source line:\n  %s\n\n", line);
    tokenize(line);
    return 0;
}
