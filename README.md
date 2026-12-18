# C-Language-Learning

C 语言系统学习笔记、核心代码与练习记录。

本仓库用于记录从 C 语言基础到嵌入式 C 应用的长期学习过程。学习内容以实际学习、答题、代码审查和用户运行反馈为准；不把尚未完成的内容标记为已掌握。

## 学习目标

- 建立完整的 C 语言知识体系。
- 能够独立编写、阅读和调试 C 程序。
- 理解函数、数组、字符串、指针、结构体和内存等核心内容。
- 为 STM32、驱动开发及嵌入式软件学习打好基础。

## 教材顺序

1. 《C程序设计语言》（第二版，中文版；当前主教材）
2. 《C和指针》
3. 《C专家编程》
4. 《C陷阱与缺陷》

## 当前学习入口（2026-12-18）

- 当前教材：《C程序设计语言》第二版中文版。
- 当前章节：第 1 章 1.1～1.10 已完成基础讲解；第 2 章 2.1 已完成；第 2 章 2.2「数据类型及长度」正在收尾。
- 第一章综合测试：第 1～12 题已完成。
- 重点薄弱项复测：数组容量/字符串长度/sizeof、数组下标与字符串终止符，均已通过复测。
- 第一章最终编程实战：独立完成“文本数字频度统计器”，经代码审查修订；用户报告四组本机运行测试符合预期。
- 当前建议入口：继续 K&R 练习 2-1 方法二的 signed 类型安全范围计算。unsigned char、unsigned short、unsigned int、unsigned long 阶段练习均已完成；用户报告本机输出依次为 255、65535、4294967295、4294967295。signed char 安全计算刚开始，signed short/int/long 尚未完成。练习 2-1 方法二整体仍未完成，完成后才进入 2.3「常量」。
- 最新连续性档案：[notes/14_学习连续性档案_2026-12-18.md](notes/14_学习连续性档案_2026-12-18.md)
- 第二章 2.2 阶段档案：[notes/13_第二章2.2学习档案.md](notes/13_第二章2.2学习档案.md)\n- 第二章 2.2 头文件演示代码（教师示范）：[code/16_type_limits_demo/main.c](code/16_type_limits_demo/main.c)\n- 详细进度：[PROGRESS.md](PROGRESS.md)
- 逐次学习记录：[LEARNING_LOG.md](LEARNING_LOG.md)
- 第一章综合测试档案：[notes/11_第一章综合测试学习档案.md](notes/11_第一章综合测试学习档案.md)
- 第一章最终编程实战档案：[notes/12_第一章最终编程实战档案.md](notes/12_第一章最终编程实战档案.md)
- 本次用户独立编写实战代码：[code/15_digit_frequency_text/main.c](code/15_digit_frequency_text/main.c)

## 仓库结构

```text
.
├── README.md
├── PROGRESS.md
├── LEARNING_LOG.md
├── notes/   # 分主题学习笔记、章节档案和综合测试记录
└── code/    # 对应知识点的独立 C 示例与练习代码
```

## 如何运行示例

每个 .c 文件通常都是独立程序。可在已配置的 C 编译器环境中编译，例如：

```bash
gcc code/15_digit_frequency_text/main.c -o digit_frequency
./digit_frequency
```

Windows 环境可使用已配置 GCC 的终端或 IDE。当前已知安装 VS Code 和小熊猫 C++；具体编译器版本、C 标准选项和实际工程配置尚未确认。代码使用 for 循环内声明变量等 C99 特性，建议确认编译器采用 C99 或更新标准。不要默认所有示例都已在同一环境编译验证。

## 学习状态说明

- **已讲解**：已经完成相应知识讲解。
- **理解检查通过**：在问答中正确解释了核心概念。
- **练习通过**：完成了对应练习，且经检查符合要求。
- **独立编写**：用户独立提交了程序，不代表自动通过所有边界测试。
- **用户运行验证通过**：用户报告或截图显示在其本机运行符合预期；不等于助教环境独立复现。
- **已掌握**：必须有概念解释、代码阅读和独立应用等多方面证据。
- **学习中**：学习或检查尚未完成。
- **待系统学习**：仅初步接触，后续仍需系统学习。

## 代码归档原则

代码文件需要注明其性质，至少区分：
1. 用户独立完成的练习；
2. 教师讲解/示范代码；
3. 经修订的复习参考代码。

不能把教师示范代码标记为用户独立作品，也不能把静态代码审查说成实际运行验证。

## 更新原则

每次学习结束后，先对照 PROGRESS.md 和 LEARNING_LOG.md 确认上次检查点，只追加新发生的学习成果；发现旧笔记错误时修改原文件，不重复创建同一主题文件。档案应记录掌握边界、未完成任务、错误纠正和环境不确定项。
\n\n## 学习节奏（2026-12-18 更新）\n\n用户希望提高《C程序设计语言》第一本书的学习速度，目标约一周或在高强度条件下更快完成。执行原则：压缩重复解释、合并相关知识点、集中检查；不得删减教材知识点、重要例题和必要练习。学习完成度仍以理解检查和独立练习为依据，不以翻页速度判断。\n

## 连续性档案更新（2026-12-18）

已新增 `notes/14_学习连续性档案_2026-12-18.md`，详细汇总第一章成果、第二章 2.1/2.2 内容、练习 2-1 两种方法的状态、代码运行反馈、环境限制和下一轮精确接续问题。当前方法二尚未完成，不应进入 2.3。


### 本次新增练习代码（2026-12-18）

- K&R 练习 2-1 方法一（用户编写的 limits.h 宏范围查询程序）：[code/17_exercise_2-1_limits_method1/main.c](code/17_exercise_2-1_limits_method1/main.c)。方法一已由用户报告本机编译运行成功。方法二直接计算仍在学习中。


## 练习 2-1 方法二更新（2026-12-18）

用户已正确判断 8 位 unsigned char 倍增循环最终回绕为 0 并停止，并提交当前直接计算尝试代码。已新增详细学习档案 `notes/15_练习2-1方法二学习档案_2026-12-18.md` 和当前尝试代码 `code/18_exercise_2-1_calculate_method2_attempt/main.c`。当前代码只在明确的 8 位 unsigned char、int 足够宽等条件下进行分析；用户尚未报告运行结果，不是通用可移植解答。练习 2-1 整体仍在学习中。

### 本次新增入口

- 方法二详细学习档案：[notes/15_练习2-1方法二学习档案_2026-12-18.md](notes/15_练习2-1方法二学习档案_2026-12-18.md)
- 方法二用户当前尝试代码（未报告运行验证）：[code/18_exercise_2-1_calculate_method2_attempt/main.c](code/18_exercise_2-1_calculate_method2_attempt/main.c)


## 练习 2-1 方法二续学更新（2026-12-18 晚间）

本轮继续学习了无符号整数的倍增、整数提升、赋值转换和无符号回绕：
- 用户在 16 位 unsigned short 的题设下，正确判断从 32768 倍增后，赋值回 unsigned short 得到 0。
- 在 unsigned short 为 16 位、int 为 32 位的题设下，正确判断 unsigned short 参与乘法时提升为 int。
- 正确判断将 65536 赋给 16 位 unsigned short 后结果为 0。
- 之后开始迁移到 unsigned int；当前停留在 32 位 unsigned int 倍增循环的 temp 值判断题，尚未回答。

新增复习档案：[notes/16_练习2-1方法二_整数提升与unsigned类型扩展学习档案_2026-12-18.md](notes/16_练习2-1方法二_整数提升与unsigned类型扩展学习档案_2026-12-18.md)

方法二当前代码已更新为用户后来提交的 unsigned char temp 版本，并记录用户报告本机输出 255：[code/18_exercise_2-1_calculate_method2_attempt/main.c](code/18_exercise_2-1_calculate_method2_attempt/main.c)。该验证仅代表用户当前环境，不能据此声称程序适用于所有 C 实现。

另新增教师示范代码：[code/19_unsigned_promotion_demo/main.c](code/19_unsigned_promotion_demo/main.c)，用于对照 unsigned short 的整数提升、赋值转换，以及 unsigned int 的无符号运算。它不是用户独立完成的练习。

## 本轮更新（2026-12-18 晚间）

### 2026-12-18 晚间续学：unsigned short 方法二

本轮继续完成整数提升与赋值转换的代码阅读练习。用户正确回答了以下题目：
- unsigned short 为 16 位、int 为 32 位时，x=40000，x*2 在 int 中计算为 80000；
- 将表达式结果赋给 int，最终保存 80000；
- 将表达式结果赋给 unsigned short，最终保存 14464；
- 对 x=32768 的 16 位 unsigned short 倍增循环，赋值回绕后变为 0。

用户提交 unsigned short 最大值计算程序。算法在题设 unsigned short 为 16 位、int 为 32 位时，逻辑上得到 65535。代码审查发现 printf("%u", result) 格式说明符与整数提升后的参数类型不匹配，已建议改为 %hu。用户尚未反馈修正后代码的本机运行结果。

详细学习档案：[notes/17_练习2-1方法二_unsigned_short整数提升与代码审查_2026-12-18.md](notes/17_练习2-1方法二_unsigned_short整数提升与代码审查_2026-12-18.md)

代码归档：
- 用户原始提交：[code/20_unsigned_short_method2_user_submission/main.c](code/20_unsigned_short_method2_user_submission/main.c)
- 教师格式修订参考版：[code/21_unsigned_short_method2_format_corrected/main.c](code/21_unsigned_short_method2_format_corrected/main.c)

**当前状态：** unsigned char 阶段用户报告运行输出 255；unsigned short 阶段已提交、静态审查通过核心算法，但修正后运行待验证；练习 2-1 方法二整体未完成，2.3「常量」尚未开始。


## 练习 2-1 方法二续学更新（2026-12-18 晚间）

本轮已完成 unsigned char、unsigned short、unsigned int、unsigned long 四种类型的阶段练习。用户分别报告本机输出 255、65535、4294967295、4294967295。unsigned short 修订版使用 %hu，用户报告输出 65535；unsigned int 使用 %u，unsigned long 使用 %lu。当前平台的 unsigned int 与 unsigned long 范围相同，不代表所有 C 实现都相同。

已新增详细档案：[notes/18_练习2-1方法二_unsigned_int_unsigned_long与signed安全边界_2026-12-18.md](notes/18_练习2-1方法二_unsigned_int_unsigned_long与signed安全边界_2026-12-18.md)。

新增代码：
- [用户 unsigned int 程序](code/22_unsigned_int_method2_user_submission/main.c)
- [用户 unsigned long 程序](code/23_unsigned_long_method2_user_submission/main.c)
- [教师 signed char 安全翻倍示例](code/24_signed_char_safe_doubling_demo/main.c)

当前开始学习 signed 类型范围的安全计算。用户尚未回答 signed char 检查题（x=32、SCHAR_MAX=127 时循环结束值），signed short/int/long 的通用安全算法未完成。**练习 2-1 方法二整体仍未完成，2.3「常量」尚未开始。**


本轮最新详细档案：[notes/18_练习2-1方法二_unsigned_int_unsigned_long与signed安全边界_2026-12-18.md](notes/18_练习2-1方法二_unsigned_int_unsigned_long与signed安全边界_2026-12-18.md)。