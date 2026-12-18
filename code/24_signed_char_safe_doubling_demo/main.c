/*
 * K&R《C程序设计语言》第二章 2.2，练习 2-1 方法二
 * signed char 最大值：避免超范围转换的教学示例
 *
 * 代码性质：教师示范代码，不是用户独立提交。
 * 适用假设：当前实现的 SCHAR_MAX 为 127（常见 8 位 signed char）。
 * 预期输出：127。
 * 验证状态：仅作静态逻辑说明，尚无用户运行反馈。
 *
 * 关键点：
 * 1. signed char 参与 x * 2 时会进行整数提升；常见环境中提升为 int。
 * 2. 在 x <= SCHAR_MAX / 2 时才允许翻倍，保证赋值回 signed char 不超范围。
 * 3. 当 x 为 64 时，条件 64 <= 63 不成立，循环停止。
 * 4. x * 2 - 1 在 int 中计算，结果为 127。
 *
 * 不要把该示例机械推广到 signed short/int/long。
 */

#include <stdio.h>
#include <limits.h>

int main(void)
{
    signed char x = 1;
    int max_value;

    while (x <= SCHAR_MAX / 2) {
        x = x * 2;
    }

    /*
     * x 已停在不超过 SCHAR_MAX、且下一次翻倍会越界的最大 2 的幂。
     * signed char 提升为 int 后，下面的中间运算在 int 中进行。
     */
    max_value = x * 2 - 1;

    printf("SCHAR_MAX macro = %d\n", SCHAR_MAX);
    printf("calculated value = %d\n", max_value);

    return 0;
}
