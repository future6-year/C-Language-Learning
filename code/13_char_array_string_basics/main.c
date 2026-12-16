/* 字符数组与 C 字符串基础示例（教师示范/复习代码）
 *
 * 对应《C程序设计语言》第 1 章 1.9 的基础概念。
 * 代码用途：
 * 1. 区分字符数组容量与字符串实际内容长度；
 * 2. 观察字符串结束字符 '\\0'；
 * 3. 比较 %s、%c、%d 的输出方式；
 * 4. 演示逐字符复制并复制终止字符。
 *
 * 注意：本文件是复习示范代码，不是用户独立完成作品。
 */

#include <stdio.h>

int main(void)
{
    char str[10] = "HELLO";
    char copy[10];
    int i;

    /* str 数组有 10 个 char 元素；
       "HELLO" 的 5 个可见字符后面紧跟 '\\0'。 */
    printf("string = %s\n", str);

    printf("str[0] = %c\n", str[0]);
    printf("str[1] = %c\n", str[1]);
    printf("str[4] = %c\n", str[4]);

    /* str[5] 是空字符：%c 输出不可见，%d 输出数值 0。 */
    printf("str[5] as character = [%c]\n", str[5]);
    printf("str[5] as integer = %d\n", str[5]);

    /* 逐字符复制可见字符，循环结束后补上字符串结束符。 */
    for (i = 0; str[i] != '\\0'; ++i) {
        copy[i] = str[i];
    }
    copy[i] = '\\0';

    printf("copied string = %s\n", copy);

    return 0;
}
