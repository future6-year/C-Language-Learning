/*
 * K&R《C程序设计语言》第二章 2.2，练习 2-1
 * 方法二：直接计算类型范围——unsigned char 阶段的用户尝试版
 *
 * 代码性质：
 *   用户独立编写，并在学习过程中将 temp 从 int 改为 unsigned char。
 *
 * 用户报告的运行结果：
 *   用户报告在本机运行输出 255。
 *   这是用户本机反馈，不代表本文件已在其他编译器/平台验证。
 *
 * 算法思路（在 unsigned char 为 8 位的常见环境中）：
 *   1. x 从 1 开始，每轮乘以 2；
 *   2. 每轮先把当前 x 保存到 temp；
 *   3. x 赋值回 unsigned char 后最终回绕为 0；
 *   4. 循环结束时 temp 保存最后一个非零值 128；
 *   5. temp * 2 - 1 得到 255。
 *
 * 类型分析（常见 8 位 unsigned char、int 可表示 0～255 的环境）：
 *   - unsigned char 参与乘法前提升为 int；
 *   - x=128 时，x*2 在 int 中得到 256；
 *   - 赋值回 8 位 unsigned char 后得到 0；
 *   - temp*2-1 中 temp 提升为 int，结果为 255；
 *   - printf 的 %d 与整数提升后的 x 匹配。
 *
 * 重要限制：
 *   - 本代码是 unsigned char 的阶段性学习尝试，不是通用范围计算器。
 *   - CHAR_BIT 不保证所有 C 实现都为 8。
 *   - int 不保证能表示所有实现中 unsigned char 的全部值。
 *   - 更宽的 unsigned char 可能改变整数提升结果和中间表达式类型。
 *   - 不可直接将本代码推广到 unsigned short/int/long。
 *   - 不得使用 signed overflow 探测有符号整数范围。
 */

#include <stdio.h>

int main(void)
{
    unsigned char x = 1;
    unsigned char temp;

    while (x != 0)
    {
        temp = x;
        x = x * 2;
    }

    x = temp * 2 - 1;

    printf("%d\n", x);

    return 0;
}
