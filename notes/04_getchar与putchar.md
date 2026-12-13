# 04 getchar 与 putchar

## getchar
getchar() 从标准输入流读取下一个字符，并以 int 类型返回。推荐使用 int 变量接收，因为返回值除了要表示可能的字符值，还需要表示 EOF。

int c;
c = getchar();

## EOF
EOF 是标准输入输出头文件中定义的宏，用来表示输入结束或读取错误。具体值由实现决定，不应硬编码为某个数字。

## putchar
putchar(c) 将字符参数输出到标准输出。

int c;
c = getchar();
if (c != EOF)
    putchar(c);

## 换行符
在常见终端交互中，输入字符后按回车，程序通常也会从输入流读到换行字符 '\\n'。逐字符读取时，换行符也是一个字符。
