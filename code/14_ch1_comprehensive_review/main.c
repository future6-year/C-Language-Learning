/*
 * 第一章综合复习示范代码
 *
 * 性质：教师示范/复习代码，不是用户独立完成作品。
 * 对应主题：外部变量、局部变量遮蔽、数组参数、字符串结束符。
 * 用途：配合 notes/11_第一章综合测试学习档案.md 复习。
 */

#include <stdio.h>

int shared_value = 10;

void change_array(char text[])
{
    /* 数组形参可访问调用者传入的字符数组元素。 */
    text[0] = 'C';
}

void show_scope(void)
{
    int shared_value = 30; /* 局部变量遮蔽同名外部变量 */
    printf("local shared_value = %d\n", shared_value);
}

int main(void)
{
    char message[10] = "HELLO";

    printf("global shared_value = %d\n", shared_value);
    show_scope();
    printf("global shared_value = %d\n", shared_value);

    change_array(message);
    printf("changed string = %s\n", message);

    /* 数组容量与字符串内容长度是两个不同概念。 */
    printf("sizeof(message) = %zu\n", sizeof message);

    return 0;
}
