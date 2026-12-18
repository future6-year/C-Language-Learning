/*
 * K&R《C程序设计语言》第二章 2.2，练习 2-1
 * 方法二：直接计算类型范围——学习者当前尝试版
 *
 * 代码性质：
 *   用户在 2026-12-18 独立提交；此文件保留其当前代码结构。
 *
 * 当前审查结论：
 *   在 unsigned char 为 8 位、int 能表示 0～255 的常见实现中，
 *   核心思路可以得到 255：
 *     1. x 从 1 开始不断乘 2；
 *     2. 每次乘法前把当前值保存到 temp；
 *     3. x 回绕为 0 后退出；
 *     4. temp 保存最后一个非零值 128；
 *     5. temp * 2 - 1 得到 255。
 *
 * 重要限制：
 *   - 用户尚未报告本代码已编译运行，不要标记为运行验证通过。
 *   - int 不保证能表示所有实现中 unsigned char 的全部值。
 *   - 若 unsigned char 比 int 更宽，temp = x 可能发生不能无损保证的
 *     unsigned-to-signed 转换。
 *   - 本代码只尝试计算 unsigned char 的最大值，不能直接推广到
 *     short、int、long 或所有 C 实现。
 *   - 不要使用有符号溢出来探测 signed 类型范围。
 *
 * 后续需要在确认编译环境后继续验证和改进。
 */

#include <stdio.h>

int main(void)
{
    unsigned char x = 1;
    int temp;

    while (x != 0)
    {
        temp = x;
        x = x * 2;
    }

    x = temp * 2 - 1;

    printf("%d\n", x);

    return 0;
}
