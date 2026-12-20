/*
 * 第 2 章 2.6「关系运算符与逻辑运算符」教师参考示例
 *
 * 性质：教师示范代码，不是用户独立提交。
 * 验证状态：仅作静态示例归档；未声称已编译或运行。
 */

#include <stdio.h>

int main(void)
{
    int a = 8;
    int b = 5;
    int num = 7;

    /* 关系运算与相等性比较：结果为 1 或 0 */
    printf("a > b: %d\n", a > b);
    printf("a <= b: %d\n", a <= b);
    printf("a != b: %d\n", a != b);

    /* 关系运算符的优先级低于算术运算符 */
    printf("num >= 1 && num <= 10: %d\n",
           num >= 1 && num <= 10);

    /* && 左侧为假时，右侧不会求值 */
    if (a != 0 && b / a > 2) {
        printf("both conditions are true\n");
    } else {
        printf("at least one condition is false\n");
    }

    /* || 左侧为真时，右侧不会求值 */
    if (a == 0 || b / a > 0) {
        printf("OR condition is true\n");
    }

    return 0;
}
