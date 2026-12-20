/*
 * K&R Exercise 2-2: get_line()
 *
 * Source status:
 *   Restored from the user's independently submitted function as preserved
 *   in the Chapter 2.6 learning archive.
 *
 * Review status:
 *   Static review passed. No claim is made here that this file was compiled
 *   or run by the assistant.
 *
 * Preconditions:
 *   - lim > 0
 *   - s points to an array with at least lim elements
 */

#include <stdio.h>

int get_line(char s[], int lim)
{
    int i = 0;
    int c;

    for (i = 0; i < lim - 1; ++i) {
        c = getchar();

        if (c == '\n')
            break;

        if (c == EOF)
            break;

        s[i] = c;
    }

    s[i] = '\0';
    return i;
}
