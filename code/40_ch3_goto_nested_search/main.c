/*
 * Chapter 3.8: goto for leaving nested loops and shared cleanup.
 * This example searches for a common value in two arrays.
 * Compile: C99 or later.
 */
#include <stdio.h>

int main(void)
{
    const int a[] = {3, 8, 12, 20};
    const int b[] = {1, 5, 12, 18};
    int i, j;
    int found = 0;

    for (i = 0; i < (int)(sizeof a / sizeof a[0]); ++i) {
        for (j = 0; j < (int)(sizeof b / sizeof b[0]); ++j) {
            if (a[i] == b[j]) {
                found = 1;
                goto found_common;
            }
        }
    }

    puts("no common element");
    return 0;

found_common:
    printf("common element: %d (a[%d], b[%d])\n", a[i], i, j);
    return 0;
}
