/*
 * Chapter 3.3 textbook example: binary search.
 * Corrected upper-bound update: high = mid - 1.
 * The uploaded PDF text shows high = mid + 1, which does not shrink
 * the left search interval and is an apparent textbook/printing error.
 * Compile: C99 or later.
 */
#include <stdio.h>

int binsearch(int x, const int v[], int n)
{
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (x < v[mid]) {
            high = mid - 1;
        } else if (x > v[mid]) {
            low = mid + 1;
        } else {
            return mid;
        }
    }
    return -1;
}

int main(void)
{
    const int values[] = {2, 5, 8, 12, 16, 23, 38, 56};
    const int count = (int)(sizeof values / sizeof values[0]);
    int target = 23;
    int index = binsearch(target, values, count);

    printf("target=%d, index=%d\n", target, index);
    return 0;
}
