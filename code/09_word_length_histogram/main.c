/* 练习 1-13：统计单词长度并绘制水平直方图
   约定：空格、换行、制表符作为单词分隔符。
   超过 MAX_WORD_LENGTH 的单词整体忽略，避免数组越界。 */
#include <stdio.h>

#define MAX_WORD_LENGTH 20

int main(void)
{
    int c;
    int word_length = 0;
    int too_long = 0;
    int word_count[MAX_WORD_LENGTH + 1] = {0};
    int i, j;

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (word_length > 0 && !too_long) {
                ++word_count[word_length];
            }
            word_length = 0;
            too_long = 0;
        } else {
            if (word_length < MAX_WORD_LENGTH) {
                ++word_length;
            } else {
                too_long = 1;
            }
        }
    }

    /* EOF 前可能还有一个没有分隔符结束的单词 */
    if (word_length > 0 && !too_long) {
        ++word_count[word_length];
    }

    for (i = 1; i <= MAX_WORD_LENGTH; ++i) {
        if (word_count[i] > 0) {
            printf("%2d: ", i);
            for (j = 0; j < word_count[i]; ++j) {
                putchar('*');
            }
            putchar('\n');
        }
    }

    return 0;
}
