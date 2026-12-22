/*
 * Chapter 3.6: integer-to-string conversion.
 * This is a safer teaching implementation related to textbook itoa.
 * It handles INT_MIN without evaluating -INT_MIN in signed int.
 * Compile: C99 or later.
 */
#include <limits.h>
#include <stdio.h>

void reverse_string(char s[])
{
    int left = 0;
    int right = 0;
    char temp;

    while (s[right] != '\0') {
        ++right;
    }
    --right;

    while (left < right) {
        temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        ++left;
        --right;
    }
}

void itoa_safe(int n, char s[])
{
    unsigned int magnitude;
    int i = 0;
    int negative = (n < 0);

    /*
     * For negative n, -(n + 1) is representable even when n == INT_MIN.
     * Convert to unsigned, then add one in unsigned arithmetic.
     */
    if (negative) {
        magnitude = (unsigned int)(-(n + 1));
        magnitude += 1u;
    } else {
        magnitude = (unsigned int)n;
    }

    do {
        s[i++] = (char)('0' + magnitude % 10u);
        magnitude /= 10u;
    } while (magnitude != 0u);

    if (negative) {
        s[i++] = '-';
    }
    s[i] = '\0';
    reverse_string(s);
}

int main(void)
{
    char text[sizeof(int) * CHAR_BIT + 2];

    itoa_safe(INT_MIN, text);
    printf("INT_MIN: %s\n", text);

    itoa_safe(0, text);
    printf("zero: %s\n", text);

    itoa_safe(12345, text);
    printf("positive: %s\n", text);
    return 0;
}
