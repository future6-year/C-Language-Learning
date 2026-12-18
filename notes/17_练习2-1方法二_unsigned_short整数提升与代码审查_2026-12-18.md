> **档案状态说明（2026-12-18 仓库整理）：** 本文件是按创建时间保存的阶段性历史记录，可能包含当时尚未完成、尚未运行或尚未答题的旧状态。请勿单独用本文判断当前进度。当前状态以仓库根目录的 PROGRESS.md 为准；完整知识复习入口见 notes/00_学习总索引与知识地图_2026-12-18.md；最新练习 2-1 阶段过程见 notes/18。历史内容保留用于追踪学习过程，不代表其中每条“下一步”仍然有效。

---

# K&R 第二章 2.2：练习 2-1 方法二阶段学习档案——整数提升、赋值转换与 unsigned short 实践

**记录日期：** 2026-12-18  
**主教材：**《C程序设计语言》（第二版，中文版）  
**对应章节：**第二章 2.2「数据类型及长度」  
**对应练习：**练习 2-1，方法二（直接计算）  
**用途：**系统复习、后续代码完善、新对话连续性  
**本阶段状态：** unsigned char 阶段已报告本机输出 255；unsigned short 代码已提交并完成静态审查，修正格式说明符后的运行结果尚未反馈；练习 2-1 方法二仍未完成。

---

## 1. 本阶段学习目标

本阶段不是单纯记住几个最大值，而是建立一套分析 C 整数表达式的固定方法：

1. 识别变量的声明类型；
2. 判断表达式求值前是否发生整数提升；
3. 确定实际参与运算的类型；
4. 计算表达式结果；
5. 分析赋值时转换到目标类型后的值；
6. 检查 printf 格式说明符与经过默认实参提升后的参数类型是否匹配；
7. 说明算法依赖的位宽、整数范围和实现条件。

这套分析方法会反复用于 C 语言、嵌入式 C、寄存器和位运算学习。

## 2. 重要概念复习

### 2.1 n 个值位的 unsigned 类型范围

在题目明确某无符号整数类型具有 n 个值位时，其数学范围为：

\[
0 \sim 2^n-1
\]

例子：

| 值位数 | 最大值 | 范围 |
|---:|---:|---:|
| 8 | 255 | 0～255 |
| 16 | 65535 | 0～65535 |
| 32 | 4294967295 | 0～4294967295 |

这些是题设给定值位数时的数学结果。C 实际实现中的类型宽度和范围应以实现为准，不能假设所有平台的 int 或 long 都是 32 位。

### 2.2 unsigned 运算与模运算

对于 n 个值位的无符号整数类型，其无符号运算结果按模 \(2^n\) 确定。

例如 16 位 unsigned 类型中：

\[
65536 \bmod 65536 = 0
\]

所以，若一个值为 32768 的 16 位 unsigned short 最终被赋值为 65536，转换后的值为 0。

**注意：**这不能套用于 signed 整数溢出。不要通过有符号溢出来探测最大值。

### 2.3 整数提升

低于 int 等级的整数类型（例如 char、short 及其相应 signed/unsigned 类型）在适用的表达式中会先进行整数提升。

基本判断：

- 如果 int 能表示原类型的全部值，提升为 int；
- 否则提升为 unsigned int。

因此不能无条件说 unsigned short 一定提升为 int，必须结合题设中的 int 范围与 unsigned short 范围。

unsigned int 本身不属于需要提升到 int 的低等级整数类型，不能把 unsigned short 的规则直接套到 unsigned int 上。

### 2.4 表达式结果与赋值结果不是一回事

分析时必须分成两个阶段：

- **表达式阶段：**操作数经过必要转换后进行运算，产生一个具有确定类型和值的结果。
- **赋值阶段：**把表达式结果转换成左侧目标变量的类型，再存入变量。

例如，题设 unsigned short 为 16 位、int 为 32 位：

`unsigned short x = 32768;`

`unsigned short y;`

`y = x * 2;`

过程：

1. x 的声明类型是 unsigned short；
2. x 整数提升为 int；
3. 常量 2 的类型是 int；
4. 乘法在 int 中进行，结果为 65536；
5. 赋给 16 位 unsigned short；
6. 转换后 \(65536 \bmod 65536=0\)。

因此表达式结果是 int 类型的 65536，而 y 最终保存 0。

---

## 3. 本阶段答题记录

### 3.1 unsigned short 倍增循环

题设：unsigned short 为 16 位。

```c
unsigned short x = 1;

while (x != 0)
{
    x = x * 2;
}
```

用户选择：循环最终回绕为 0 并停止。**正确。**

当 x 到达 32768 后，下一次乘法的数学结果为 65536。若题设 int 为 32 位，x 先提升为 int，乘法结果为 int 65536；赋值回 16 位 unsigned short 后得到 0，while 条件失败。

### 3.2 unsigned short 的运算类型

题设：unsigned short 为 16 位，int 为 32 位。

```c
unsigned short x = 32768;
int result;

result = x * 2;
```

用户回答：**int。正确。**

原因：int 能表示 unsigned short 的全部值，所以 x 提升为 int；常量 2 本身也是 int，乘法在 int 中完成。

### 3.3 赋值回 unsigned short

题设不变：

```c
unsigned short x = 32768;
unsigned short result;

result = x * 2;
```

用户回答：**最终 result 为 0。正确。**

过程：表达式在 int 中得到 65536，随后转换到 16 位 unsigned short，结果为 0。

### 3.4 表达式结果保存在 int

```c
unsigned short x = 40000;
int y;

y = x * 2;
```

题设：unsigned short 为 16 位，int 为 32 位。

用户回答：
- 运算类型：int；
- 乘法结果：80000；
- 最终 y：80000。

**三项全部正确。**

原因：x 提升为 int，乘法在 int 中得到 80000；int 类型的 y 可以保存 80000，不会转换回 unsigned short。

### 3.5 表达式结果赋给 unsigned short

```c
unsigned short x = 40000;
unsigned short y;

y = x * 2;
```

题设不变。

用户回答：**14464。正确。**

过程：

\[
40000\times2=80000
\]

表达式在 int 中得到 80000，赋值回 16 位 unsigned short：

\[
80000\bmod65536=14464
\]

### 3.6 答题能力小结

用户已能在题设明确的情况下正确区分：

- unsigned short 的声明类型；
- 整数提升后的类型；
- 乘法实际使用的类型；
- 乘法表达式的数值；
- 赋值转换后的目标变量值。

这是本阶段最重要的进步。当前证据是多道代码阅读和数值推导题通过，尚不等于已熟练掌握所有整数转换规则。

---

## 4. unsigned char 方法二阶段代码回顾

用户之前提交并修改过 unsigned char 倍增算法，将辅助变量改为 unsigned char。用户报告本机运行输出 255。

在常见的 8 位 unsigned char、int 可表示 0～255 的环境中：

- x 依次为 1、2、4、8、16、32、64、128；
- 每轮先将 x 保存到 temp；
- x=128 时，表达式 x*2 提升为 int 后得到 256；
- 赋值回 8 位 unsigned char 后变为 0；
- 循环退出；
- temp 最终为 128；
- temp*2-1 在 int 中得到 255；
- 赋回 unsigned char 后仍为 255。

用户报告的本机输出是 255，记录为**用户本机运行验证**，不是助教独立编译复现。

代码位置：`code/18_exercise_2-1_calculate_method2_attempt/main.c`。

限制：该程序是 unsigned char 阶段性练习，不是通用范围计算器；不能直接推广到 unsigned short、unsigned int 或 unsigned long。CHAR_BIT、整数提升结果和中间表达式范围都可能因实现而不同。

---

## 5. 本阶段 unsigned short 用户代码

用户本轮独立提交：

```c
#include <stdio.h>

int main(void)
{
    unsigned short x = 1;
    unsigned short result;

    while (x != 0) {
        result = x;
        x = x * 2;
    }

    result = result * 2 - 1;

    printf("%u\\n", result);
    return 0;
}
```

### 5.1 算法逻辑审查

题设：
- unsigned short 为 16 位；
- int 为 32 位。

循环过程：

| 当前 x（本轮开始） | 保存后的 result | x*2 的 int 结果 | 赋值回 x 后 |
|---:|---:|---:|---:|
| 1 | 1 | 2 | 2 |
| 2 | 2 | 4 | 4 |
| … | … | … | … |
| 16384 | 16384 | 32768 | 32768 |
| 32768 | 32768 | 65536 | 0 |

循环结束时 result 保存 32768。

随后：

\[
32768\times2-1=65535
\]

在题设 int 为 32 位的情况下，result 参与乘法前提升为 int，计算得到 65535，再赋回 unsigned short，数值仍为 65535。

**算法核心思路正确。**

### 5.2 printf 格式说明符修正

用户原代码：

`printf("%u\\n", result);`

在题设条件下，unsigned short 会提升为 int。格式说明符 `%u` 对应 unsigned int，而实际传入的是提升后的 int，因此类型不匹配，不能保留这一写法。

建议：

`printf("%hu\\n", result);`

`%hu` 中的 h 修饰符表示按 unsigned short 对应的转换规则输出；传给可变参数函数的实参仍先经过整数提升，printf 按该格式说明符处理其值。

### 5.3 修正后的复习参考代码

```c
#include <stdio.h>

int main(void)
{
    unsigned short x = 1;
    unsigned short result;

    while (x != 0) {
        result = x;
        x = x * 2;
    }

    result = result * 2 - 1;

    printf("%hu\\n", result);

    return 0;
}
```

代码性质：这是在用户提交代码基础上修正格式说明符的**教师修订参考版本**，不能标记为用户原始代码。

### 5.4 当前验证状态

- 用户原始代码：已提交，静态审查完成。
- 算法核心逻辑：在题设条件下正确。
- 格式说明符：已指出应将 %u 改为 %hu。
- 修正后代码：尚未收到用户本机运行反馈。
- 因此目前不能记录为运行验证通过。

---

## 6. printf 格式说明符复习

| 格式说明符 | 典型对应类型/用途 | 本阶段注意点 |
|---|---|---|
| %d | int | unsigned short 在 int 可表示其全部值时提升为 int，可用 %d 输出其非负值 |
| %u | unsigned int | 不应在实际提升为 int 的场景中直接拿来匹配 |
| %hu | unsigned short | 适合输出 unsigned short 值；参数仍经历默认实参提升 |
| %ld | long | 方法一中用于 long 范围宏 |
| %lu | unsigned long | 方法一中用于 unsigned long 范围宏 |

格式字符串与实际参数类型不匹配可能导致未定义行为。不能只看变量声明类型，还要考虑可变参数函数调用时的默认实参提升及格式说明符自身的规则。

---

## 7. 目前的学习状态

| 内容 | 状态 | 证据 |
|---|---|---|
| 8 位 unsigned 最大值 | 理解检查通过 | 能回答 255 |
| 16 位 unsigned 最大值 | 理解检查通过 | 能回答 65535 |
| unsigned char 倍增算法 | 阶段性通过 | 用户报告本机输出 255 |
| unsigned short 整数提升 | 题设下理解检查通过 | 多道代码阅读题正确 |
| 表达式结果与赋值结果 | 理解检查通过 | 80000 与 14464 对比题正确 |
| unsigned short 最大值程序 | 已提交、静态审查 | 算法逻辑正确，格式说明符已修正建议 |
| 修正后 unsigned short 程序运行 | 待验证 | 尚无用户运行反馈 |
| unsigned int 方法二 | 学习中 | 需要进一步分析值位数、模运算与中间值 |
| unsigned long 方法二 | 未完成 | 尚未进入完整实现 |
| signed 类型直接计算 | 未完成 | 需设计避免有符号溢出的安全方法 |
| 练习 2-1 方法二整体 | 未完成 | 不能标记练习完成 |
| 第二章 2.3「常量」 | 尚未开始 | 应在 2.2 和练习 2-1 收尾后开始 |

## 8. 复习题（先独立作答）

1. 题设 unsigned short 为 16 位、int 为 32 位，x=40000，计算 x*2 的类型和值分别是什么？
2. 若把该结果赋给 int，最终值是多少？
3. 若把该结果赋给 unsigned short，最终值是多少？为什么？
4. 为什么不能把 unsigned short 的整数提升规则直接套用到 unsigned int？
5. 为什么 printf("%u", result) 与 printf("%hu", result) 不能随意互换？
6. 无符号整数的模运算规则能否用于 signed int 溢出？

## 9. 下一步学习路线

1. 用户先在本机运行修正后的 unsigned short 版本，反馈编译器输出和结果。
2. 继续研究 unsigned int 的倍增循环，明确 unsigned int 的表达式类型与模运算，不把它当作 unsigned short。
3. 研究 unsigned long 的范围和直接计算策略。
4. 设计覆盖 char、short、int、long 的方法二，同时逐一审查中间变量和中间表达式是否可能溢出。
5. 研究 signed 类型范围的安全确定方式，绝不使用 signed overflow。
6. 完成方法二代码、测试和 2.2 综合检查。
7. 完成后再进入 K&R 第二章 2.3「常量」。

**接续原则：**先核对用户实际运行反馈，再推进 unsigned int；不要把未运行的代码写成已验证，也不要将阶段练习提前宣布为练习 2-1 完成。
