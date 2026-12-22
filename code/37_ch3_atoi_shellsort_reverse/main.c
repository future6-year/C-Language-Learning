/*
 * Chapter 3.5: selected textbook examples.
 * Compile: C99 or later.
 *
 * atoi_demo is intentionally an educational conversion routine.
 * It assumes the input represents a value in int range; it does not
 * implement strtol-style overflow reporting or end-pointer reporting.
 */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int atoi_demo(const char s[])
{
    int i = 0;
    int n = 0;
    int sign = 1;

    while (isspace((unsigned char)s[i])) {
        ++i;
    }

    if (s[i] == '+' || s[i] == '-') {
        if (s[i] == '-') {
            sign = -1;
        }
        ++i;
    }

    while (isdigit((unsigned char)s[i])) {
        n = 10 * n + (s[i] - '0');
        ++i;
    }
    return sign * n;
}

void shellsort(int v[], int n)
{
    int gap, i, j, temp;

    for (gap = n / 2; gap > 0; gap /= 2) {
        for (i = gap; i < n; ++i) {
            for (j = i - gap; j >= 0 && v[j] > v[j + gap]; j -= gap) {
                temp = v[j];
                v[j] = v[j + gap];
                v[j + gap] = temp;
            }
        }
    }
}

void reverse(char s[])
{
    int i = 0;
    int j = (int)strlen(s) - 1;

    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        ++i;
        --j;
    }
}

int main(void)
{
    int values[] = {9, 4, 7, 1, 3, 8, 2};
    int n = (int)(sizeof values / sizeof values[0]);
    int i;
    char word[] = "embedded";

    printf("atoi_demo: %d\n", atoi_demo("  -123abc"));
    shellsort(values, n);
    printf("sorted:");
    for (i = 0; i < n; ++i) {
        printf(" %d", values[i]);
    }
    putchar('\n');

    reverse(word);
    printf("reverse: %s\n", word);
    return 0;
}
