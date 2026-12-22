/*
 * Chapter 3.7: trim example using break.
 * Removes trailing spaces, tabs and newlines in place.
 * Returns the last non-whitespace index; returns -1 for an empty result.
 * Compile: C99 or later.
 */
#include <stdio.h>
#include <string.h>

int trim(char s[])
{
    int n = (int)strlen(s) - 1;

    for (; n >= 0; --n) {
        if (s[n] != ' ' && s[n] != '\t' && s[n] != '\n' && s[n] != '\r') {
            break;
        }
    }

    s[n + 1] = '\0';
    return n;
}

int main(void)
{
    char text[] = "C language   \t\n";

    printf("before: [%s]\n", text);
    printf("last index: %d\n", trim(text));
    printf("after:  [%s]\n", text);
    return 0;
}
