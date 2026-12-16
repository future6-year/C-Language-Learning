/* 练习 1-14：统计 ASCII 字符频度并绘制直方图
   统计范围：ASCII 码 0~127；显示范围：可打印字符 32~126。
   不适用于按 UTF-8 字节编码的中文字符频度统计。 */
#include <stdio.h>

#define ASCII_SIZE 128

int main(void)
{
    int c;
    int char_count[ASCII_SIZE] = {0};
    int i, j;

    while ((c = getchar()) != EOF) {
        if (c >= 0 && c < ASCII_SIZE) {
            ++char_count[c];
        }
    }

    for (i = 32; i <= 126; ++i) {
        if (char_count[i] > 0) {
            printf("%c: ", i);
            for (j = 0; j < char_count[i]; ++j) {
                putchar('*');
            }
            putchar('\n');
        }
    }

    return 0;
}
