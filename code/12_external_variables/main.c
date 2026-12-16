/* 第 1 章 1.10：外部变量（全局变量）示例
   num 定义在所有函数之外，具有文件作用域，程序运行期间一直存在。
   函数通过外部变量共享同一个 num。 */
#include <stdio.h>

int num = 10;  /* 外部变量的定义：创建对象并初始化 */

void add(void);
void print_num(void);

int main(void)
{
    print_num();
    add();
    add();
    print_num();

    return 0;
}

void add(void)
{
    ++num;     /* 修改的是同一个外部变量 */
}

void print_num(void)
{
    printf("num = %d\n", num);
}
