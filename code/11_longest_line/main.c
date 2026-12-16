/* 第 1 章 1.9：读取并保存最长输入行
   本例的 get_line 在缓冲区满时停止读取；超长行剩余部分会留给下一次调用。
   MAXLINE 为 1000，适用于本例的常规练习输入。 */
#include <stdio.h>

#define MAXLINE 1000

int get_line(char s[], int lim);
void copy(char to[], const char from[]);

int main(void)
{
    int len;
    int max = 0;
    char line[MAXLINE];
    char longest[MAXLINE];

    while ((len = get_line(line, MAXLINE)) > 0) {
        if (len > max) {
            max = len;
            copy(longest, line);
        }
    }

    if (max > 0) {
        printf("max = %d\n", max);
        /* longest 中可能包含换行符，因此这里不再额外输出换行 */
        printf("longest = %s", longest);
    }

    return 0;
}

int get_line(char s[], int lim)
{
    int c;
    int i = 0;

    if (lim <= 1) {
        if (lim == 1) {
            s[0] = '\0';
        }
        return 0;
    }

    while (i < lim - 1 && (c = getchar()) != EOF && c != '\n') {
        s[i++] = (char)c;
    }

    if (c == '\n') {
        s[i++] = '\n';
    }

    s[i] = '\0';
    return i;
}

void copy(char to[], const char from[])
{
    int i = 0;

    while ((to[i] = from[i]) != '\0') {
        ++i;
    }
}
