/*
 * 文本数字频度统计器
 *
 * 性质：用户独立编写并根据代码审查修订的综合实战程序。
 * 对应知识：字符数组、字符串结束符、getchar、EOF、循环、
 *           条件判断、数组下标、函数与数组参数。
 *
 * 验证说明：
 * 用户报告了四组本机运行结果，均符合预期：
 * 1. 123abc333
 * 2. abcdef
 * 3. 空行
 * 4. 000111
 *
 * 限制：
 * 1. 只读取一次输入行，不处理多行累计统计。
 * 2. 输入超过 lim-1 个普通字符时，本次调用提前结束，
 *    剩余输入留在输入流中；本程序不会继续读取。
 * 3. 代码使用 for (int i = ...) 和混合声明，要求 C99 或更新标准。
 *    用户当前编译器版本及标准选项尚未记录。
 */

#include <stdio.h>

#define MAXLINE 1000

int get_line(char s[], int lim);
void count_digits(char line[], int count[]);
void print_counts(int count[]);

int main(void)
{
    int count[10] = {0};
    char line[MAXLINE];
    int len;

    if ((len = get_line(line, MAXLINE)) > 0) {
        count_digits(line, count);
        print_counts(count);
    }

    return 0;
}

int get_line(char s[], int lim)
{
    int i;
    int c;

    if (lim <= 0)
        return 0;

    if (lim == 1) {
        s[0] = '\0';
        return 0;
    }

    for (i = 0;
         (i < lim - 1) && ((c = getchar()) != EOF) && (c != '\n');
         i++) {
        s[i] = c;
    }

    if (c == '\n') {
        s[i] = '\n';
        i++;
    }

    s[i] = '\0';

    return i;
}

void count_digits(char line[], int count[])
{
    int c;

    for (int i = 0; (c = line[i]) != '\0'; i++) {
        if (c >= '0' && c <= '9') {
            count[c - '0']++;
        }
    }
}

void print_counts(int count[])
{
    for (int i = 0; i < 10; i++) {
        printf("%d: %d\n", i, count[i]);
    }
}
