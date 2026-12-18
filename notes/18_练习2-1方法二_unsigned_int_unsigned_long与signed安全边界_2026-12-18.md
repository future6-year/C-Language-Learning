> **档案状态说明（2026-12-18 仓库整理）：** 本文件是按创建时间保存的阶段性历史记录，可能包含当时尚未完成、尚未运行或尚未答题的旧状态。请勿单独用本文判断当前进度。当前状态以仓库根目录的 PROGRESS.md 为准；完整知识复习入口见 notes/00_学习总索引与知识地图_2026-12-18.md；最新练习 2-1 阶段过程见 notes/18。历史内容保留用于追踪学习过程，不代表其中每条“下一步”仍然有效。

---

# K&R 第二章 2.2：练习 2-1 方法二阶段学习档案（续）——无符号整数范围与有符号溢出防护

**记录日期：** 2026-12-18  
**主教材：**《C程序设计语言》（第二版，中文版）  
**章节：** 第 2 章 2.2「数据类型及长度」  
**练习：** 2-1，方法二（直接计算）  
**用途：** 系统复习、代码对照、跨对话连续学习  
**档案性质：** 本文记录本轮实际答题、用户提交代码、静态审查及用户报告的本机运行结果；不把未完成的内容标记为完成。

---

## 1. 本轮学习范围与阶段结论

本轮完成了无符号整数四个类型的阶段练习，并开始学习有符号整数最大值的安全计算方法。

| 类型 | 本轮学习状态 | 用户报告的本机结果 | 说明 |
|---|---|---:|---|
| unsigned char | 阶段练习完成 | 255 | 常见 8 位 unsigned char 环境 |
| unsigned short | 阶段练习完成 | 65535 | 修正 printf 格式后运行 |
| unsigned int | 阶段练习完成 | 4294967295 | 题设按 32 个值位分析 |
| unsigned long | 阶段练习完成 | 4294967295 | 当前实现与 unsigned int 范围相同 |
| signed char 最大值 | 学习中 | 未运行 | 已讲解预判翻倍边界，待回答检查题 |
| signed/unsigned char、short、int、long 全部范围的通用方法二 | 未完成 | — | 不能据此宣布练习 2-1 方法二整体完成 |

**重要：** 上表运行结果均来自用户明确报告的本机输出，不是助教独立编译运行。当前平台的范围应与方法一打印 limits.h 宏得到的结果互相印证，但不能推广到其他实现。

## 2. 无符号整数最大值的数学基础

如果一个无符号整数类型有 (n) 个值位，其取值范围是：

\[
0 \sim 2^n-1
\]

最大值为：

\[
2^n-1
\]

例如：

| 值位数 | 最大值 |
|---:|---:|
| 8 | 255 |
| 16 | 65535 |
| 32 | 4294967295 |

无符号整数运算按模数 (2^n) 确定结果。这里的 n 指该无符号类型的值位数，不应未经确认就把某个 C 类型固定说成 8、16 或 32 位。

## 3. 本轮核心知识：表达式分析的固定步骤

分析整数表达式时，依次进行：

1. 看变量和常量各自的声明类型。
2. 判断是否发生整数提升。
3. 判断通常算术转换，确定实际运算类型。
4. 计算表达式结果。
5. 如果有赋值，继续分析转换到左侧目标类型后的值。
6. 如果调用 printf，检查格式说明符是否与对应转换要求相符。
7. 明确推导依赖的位宽、范围和实现条件。

不能把“变量声明类型”“表达式运算类型”和“赋值后目标变量的类型”混为一谈。

### 3.1 整数提升

对于低于 int 等级的整数类型（例如 char、short），在适用的表达式中会进行整数提升：

- 若 int 能表示原类型的全部值，提升为 int；
- 否则提升为 unsigned int。

因此，不能不看实现就断言 unsigned short 一定提升为 int。

unsigned int 本身不按这一规则提升为 int。

### 3.2 无符号运算

无符号运算的结果按模数确定。例如 32 个值位的 unsigned int：

\[
2^{32} \bmod 2^{32}=0
\]

\[
0-1 \pmod {2^{32}}=2^{32}-1
\]

这是有定义的无符号运算行为，不是有符号整数溢出。

---

## 4. unsigned char 阶段回顾

用户使用的核心思路是：

```c
unsigned char x = 1;
unsigned char result;

while (x != 0) {
    result = x;
    x = x * 2;
}

result = result * 2 - 1;
```

在 unsigned char 为 8 个值位、int 能表示 0～255 的常见环境下：

- x 依次经过 1、2、4、8、16、32、64、128；
- x 为 128 时，x * 2 中 x 先提升为 int；
- int 中计算得到 256；
- 赋值回 8 位 unsigned char 后，256 转换为 0；
- 循环结束，result 保留 128；
- result * 2 - 1 在 int 中得到 255；
- 赋回 unsigned char 后仍为 255。

**用户报告本机输出：** 255。

**验证边界：** 这是用户当前实现上的验证。不能据此声称该代码适用于所有 CHAR_BIT、整数提升规则和类型范围组合。

代码参考：`code/18_exercise_2-1_calculate_method2_attempt/main.c`。

## 5. unsigned short 阶段回顾

### 5.1 题设与循环

题设：unsigned short 为 16 个值位，int 为 32 位且可表示 unsigned short 的全部值。

```c
unsigned short x = 1;
unsigned short result;

while (x != 0) {
    result = x;
    x = x * 2;
}

result = result * 2 - 1;
```

关键过程：

| 当前 x | x 的提升类型 | x * 2 的结果 | 赋值回 x |
|---:|---|---:|---:|
| 16384 | int | 32768 | 32768 |
| 32768 | int | 65536 | 0 |

循环退出时 result 保存 32768。随后 result 提升为 int，计算：

\[
32768\times2-1=65535
\]

赋回 unsigned short 后仍为 65535。

### 5.2 用户提交代码与格式问题

用户原始代码使用：

```c
printf("%u\n", result);
```

在上述题设中，unsigned short 提升为 int；而 %u 对应 unsigned int 参数的转换要求，因此不能把这两个类型不匹配的写法视为正确。

修订参考代码使用：

```c
printf("%hu\n", result);
```

这里的 h 修饰符指定 unsigned short 对应的输出转换。调用可变参数函数时仍会发生默认实参提升；printf 根据格式说明符处理对应参数。不要只看变量声明类型就随意选择格式。

### 5.3 用户运行验证

用户报告修正后的程序输出：

```text
65535
```

记录为**用户本机运行验证通过**。

代码归档：
- `code/20_unsigned_short_method2_user_submission/main.c`：用户原始提交，保留 %u 格式问题用于复盘。
- `code/21_unsigned_short_method2_format_corrected/main.c`：教师修订参考代码，使用 %hu。

---

## 6. unsigned int 阶段：循环与最大值

### 6.1 用户独立提交代码

```c
#include <stdio.h>

int main(void)
{
    unsigned int x = 1;
    unsigned int result;

    while (x != 0) {
        result = x;
        x = x * 2;
    }

    result = result * 2 - 1;
    printf("%u\n", result);
    return 0;
}
```

### 6.2 关键推导

题设 unsigned int 有 32 个值位。

循环最后一次非零的 x 是：

\[
x=2^{31}
\]

执行 x * 2 时，unsigned int 与 int 常量 2 进行通常算术转换，运算按 unsigned int 规则完成：

\[
2^{31}\times2=2^{32}
\]

按模 (2^{32}) 得到 0，赋值后 x 为 0，循环退出。此时 result 保存 (2^{31})。

再计算：

[
2^{31}\times2-1
]

乘法和减法都是 unsigned int 运算：

- (2^{32}) 按模 (2^{32}) 得 0；
- (0-1) 按模 (2^{32}) 得 (2^{32}-1)。

所以：

\[
result=4294967295=UINT\_MAX
\]

### 6.3 用户答题与运行反馈

- 用户正确回答：循环退出时 temp/result 保存 (2^{31})。
- 用户正确回答：最终结果是 (2^{32}-1)。
- 用户独立提交完整程序，静态代码审查通过。
- 用户报告本机输出：`4294967295`。

代码归档：`code/22_unsigned_int_method2_user_submission/main.c`。

---

## 7. unsigned long 阶段：与 unsigned int 对照

用户将同一算法中的变量类型改为 unsigned long，并使用 `%lu`：

```c
#include <stdio.h>

int main(void)
{
    unsigned long x = 1;
    unsigned long result;

    while (x != 0) {
        result = x;
        x = x * 2;
    }

    result = result * 2 - 1;
    printf("%lu\n", result);
    return 0;
}
```

用户报告本机输出：`4294967295`。

结合方法一中 limits.h 的宏值输出，当前环境的 unsigned int 和 unsigned long 取值范围相同。C 语言并不保证所有实现中的 unsigned long 都与 unsigned int 一样宽；在其他常见数据模型中，unsigned long 可能更宽。

代码归档：`code/23_unsigned_long_method2_user_submission/main.c`。

---

## 8. 有符号整数：为什么不能通过溢出来探测最大值

无符号类型的回绕有明确定义；有符号整数运算若数学结果超出对应类型可表示范围，可能发生未定义行为（Undefined Behavior，UB）。

例如，在常见 8 位 signed char 环境中：

- signed char 范围为 -128～127；
- 127 + 1 的数学结果为 128，超出范围。

不能依赖它一定变成 -128，也不能用这种操作计算最大值。

### 8.1 需要区分两种不同问题

**有符号表达式溢出：**

例如 int 中执行 `INT_MAX + 1`，若结果不可表示，则属于未定义行为。

**超范围整数转换：**

例如先在 int 中计算出 128，再把 128 转换为无法表示它的 signed char。对于超出目标有符号整数类型范围的转换，结果是实现定义的，或者可能产生实现定义的信号；不能将其当作跨平台可靠的回绕规则。

两者不是一回事。不能把“超范围转换”简单说成“有符号溢出”，也不能认为转换一定得到某个固定负数。

### 8.2 安全判断的初步思路：在翻倍之前停止

在常见 8 位 signed char 环境中，SCHAR_MAX 为 127。若 x 是 signed char，且当前值非负，则可以在翻倍前判断：

```c
while (x <= SCHAR_MAX / 2) {
    x = x * 2;
}
```

整数除法：

[
127/2=63
]

当 x 为 32 时，32 <= 63，允许翻倍到 64；当 x 为 64 时，64 <= 63 不成立，循环停止。这样不会执行把 64 翻倍为 128 并赋回 signed char 的操作。

### 8.3 重要纠错：表达式计算与赋值转换

对 signed char 这样的低等级整数类型，x 参与乘法前通常会提升为 int。因此 `x * 2` 先在 int 中计算。

- 在 x=64 时，乘法结果 128 在 int 中可以表示；
- 若随后把 128 赋给 signed char，则涉及超范围有符号整数转换，结果不是跨平台固定值；
- 安全循环的目的就是在 x=64 时停止，不执行这次超范围赋值。

因此，不能笼统地说“把 128 赋给 signed char 一定发生未定义行为”。准确说法是：该转换结果为实现定义，或可能产生实现定义的信号；而 signed int 本身的溢出规则是另一回事。

### 8.4 当前尚未完成的检查题

用户尚未回答：

```c
signed char x = 32;
/* 假设 SCHAR_MAX 为 127 */
while (x <= SCHAR_MAX / 2) {
    x = x * 2;
}
```

问题：循环结束时 x 是多少？最后一次成功翻倍是什么？

按题设推导应为：32 翻倍到 64；下一轮条件 64 <= 63 不成立，最终 x 为 64。**此结论是待用户作答后确认的教学检查点，不应伪装成用户已答对。**

### 8.5 signed char 示例的适用边界

上面的判断只用于解释当前 8 位 signed char 示例。不能直接把它机械推广到 signed short、signed int、signed long：

- 对 signed int / signed long，乘法可能在本类型中执行，必须保证乘法本身不溢出；
- 对不同整数类型，整数提升与通常算术转换不同；
- 最小值、最大值和负数边界的计算需要分别设计；
- 完整算法应结合标准头文件宏、无符号对应类型或其他经过严格证明的办法，不能靠有符号溢出。

本轮尚未完成 signed int / signed long 的安全直接计算算法。

---

## 9. 本轮错误点与纠正记录

1. **把 unsigned short 和 unsigned int 混为一谈：** 已纠正。unsigned short 可能整数提升为 int 或 unsigned int；unsigned int 本身不提升为 int。
2. **只看变量声明类型判断表达式类型：** 已纠正。必须先做整数提升和通常算术转换。
3. **把表达式结果与赋值后的结果混为一谈：** 已通过 80000 存入 int 与存入 16 位 unsigned short 的对比题纠正。
4. **printf 格式说明符只看变量声明类型：** 已通过 unsigned short 的 %u / %hu 问题纠正。
5. **把无符号回绕规则套到 signed：** 已明确禁止。
6. **把 signed 溢出和超范围有符号转换混为一谈：** 本轮已补充纠正，后续复习时仍需检查。

## 10. 代码归档索引

| 路径 | 性质 | 状态 |
|---|---|---|
| `code/18_exercise_2-1_calculate_method2_attempt/main.c` | 用户 unsigned char 尝试 | 用户报告输出 255 |
| `code/19_unsigned_promotion_demo/main.c` | 教师示范 | 用于整数提升与 unsigned 运算对照 |
| `code/20_unsigned_short_method2_user_submission/main.c` | 用户原始代码 | 保留 %u 格式问题供复盘 |
| `code/21_unsigned_short_method2_format_corrected/main.c` | 教师修订参考 | 用户报告输出 65535 |
| `code/22_unsigned_int_method2_user_submission/main.c` | 用户独立提交 | 用户报告输出 4294967295 |
| `code/23_unsigned_long_method2_user_submission/main.c` | 用户独立提交 | 用户报告输出 4294967295 |
| `code/24_signed_char_safe_doubling_demo/main.c` | 教师示范 | 静态逻辑示例，尚无运行反馈 |

## 11. 复习清单

请在后续复习时确保能够独立解释：

- [ ] n 个值位的 unsigned 最大值为什么是 (2^n-1)。
- [ ] unsigned char 为什么通常先提升为 int 再进行乘法。
- [ ] unsigned short 何时提升为 int，何时提升为 unsigned int。
- [ ] unsigned int 为什么不套用 unsigned short 的整数提升规则。
- [ ] 为什么表达式结果可能是 65536，但赋值到 16 位 unsigned short 后成为 0。
- [ ] 为什么 unsigned int 的 (0-1) 可以得到 UINT_MAX。
- [ ] 为什么 printf 的格式说明符需要考虑默认实参提升。
- [ ] signed 整数溢出为什么不能用于范围探测。
- [ ] 超范围有符号整数转换与有符号表达式溢出的区别。
- [ ] 为什么要在翻倍之前判断，而不是先翻倍再检查。

## 12. 下一次学习的精确接续点

1. 先让用户回答 signed char 检查题：x=32、SCHAR_MAX=127，循环结束时 x 是多少，并说明最后一次成功翻倍。
2. 纠正并巩固“整数提升后的表达式计算”与“赋值转换”的区别。
3. 继续构造 signed char 最大值的安全计算示例，明确其假设和可移植性边界。
4. 再讨论 signed short、signed int、signed long 的安全范围计算，不跳过中间类型规则。
5. 评估练习 2-1 方法二是否能够形成覆盖题目要求的完整方案。
6. 方法二与 2.2 检查完成后，再进入教材 2.3「常量」。

**当前状态：** unsigned 四种类型的阶段性代码练习均已完成并有用户报告的本机输出；有符号整数范围计算和练习 2-1 方法二整体仍未完成；2.3 尚未开始。
