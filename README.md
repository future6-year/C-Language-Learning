# C-Language-Learning

C 语言系统学习仓库，包含教材笔记、学习进度、逐次日志、练习代码与复习资料。

## 教材顺序与目标

主教材：《C程序设计语言》（第二版，中文版）。后续顺序为《C和指针》→《C专家编程》→《C陷阱与缺陷》。目标是建立扎实的 C 语言基础，为 STM32 和嵌入式软件开发做准备。

## 当前学习入口

**当前位置：第三章 3.2「if-else 语句」已讲解，三道理解检查待用户回答。** 第二章 2.10、2.11、2.12 已讲解并完成理解检查；练习 2-10 尚未完成。完整归档与纠错记录：[第二章 2.9 后半至第三章 3.2 学习档案](notes/34_第二章2.9后半至第三章3.2完整学习档案与仓库纠错_2026-12-21.md)。

- 第 1 章 1.1～1.10：基础讲解完成。
- 第一章综合测试：12 题完成，数组容量、字符串终止符、sizeof 等薄弱点已复测。
- 第一章综合编程：文本数字频度统计器由用户独立编写并经审查修订；用户报告四组本机测试符合预期。
- 第 2 章 2.1「变量名」：讲解和基础检查完成。
- 第 2 章 2.2：主要知识已讲解；练习 2-1 方法一完成；方法二 unsigned 阶段完成；signed 最大值和本机补码最小值计算有用户独立编写及本机验证记录；但原始完整源文件未在当前仓库中找到，算法前提仍需审查。
- 第 2 章 2.3「常量」：讲解完成，六道理解检查已提交并收到正确反馈。
- 第 2 章 2.4「声明」：系统讲解完成，五道理解检查已提交；由于当前记录未保留逐题答案映射，不将其记为全部通过。

**最近阶段成果：** 第 2 章 2.6 已完成，包括逻辑非 `!`、完整优先级、短路求值、K&R `getline` 条件循环及练习 2-2。用户完成综合测试，88/100，通过；主要待巩固点为 `!=` 比较结果及条件顺序改变后额外读取字符的影响。已归档学习档案与教师参考代码。

## 关键文档

- [学习总索引与知识地图](notes/00_学习总索引与知识地图_2026-12-18.md)
- [当前进度基准](PROGRESS.md)
- [逐次学习日志](LEARNING_LOG.md)
- [第一章综合测试档案](notes/11_第一章综合测试学习档案.md)
- [第一章最终编程实战档案](notes/12_第一章最终编程实战档案.md)
- [第二章 2.2 档案](notes/13_第二章2.2学习档案.md)
- [最新连续性档案](notes/14_学习连续性档案_2026-12-18.md)
- [练习 2-1 方法二档案（此前阶段）](notes/18_练习2-1方法二_unsigned_int_unsigned_long与signed安全边界_2026-12-18.md)
- [练习 2-1 signed 安全计算阶段档案（2026-12-19）](notes/19_练习2-1方法二_signed安全计算阶段档案_2026-12-19.md)
- [第二章 2.3 常量与 2.4 声明学习档案（2026-12-19）](notes/21_第二章2.3常量与2.4声明学习档案_2026-12-19.md)
- [第二章 2.5 算术运算符学习档案（2026-12-20）](notes/22_第二章2.5算术运算符学习档案_2026-12-20.md)
- [第二章 2.6 关系运算符与逻辑运算符学习档案（2026-12-20）](notes/23_第二章2.6关系运算符与逻辑运算符学习档案_2026-12-20.md)
- [第二章 2.7 类型转换第一轮理解检查档案（2026-12-20）](notes/24_第二章2.7类型转换第一轮理解检查档案_2026-12-20.md)\n- [第二章 2.7 类型转换第二轮与综合代码分析档案（2026-12-21）](notes/26_第二章2.7类型转换第二轮与综合代码分析档案_2026-12-21.md)
- [第二章 2.7 类型转换完整学习档案（2026-12-21）](notes/31_第二章2.7类型转换完整学习档案_2026-12-21.md)
- [仓库完整性核查与补档记录（2026-12-20）](notes/25_仓库完整性核查与补档记录_2026-12-20.md)
- [第二章 2.9 后半至第三章 3.2 完整档案与纠错（2026-12-21）](notes/34_第二章2.9后半至第三章3.2完整学习档案与仓库纠错_2026-12-21.md)

## 目录规范

- README.md：仓库入口、教材顺序、当前学习位置。
- PROGRESS.md：当前状态的唯一基准。
- LEARNING_LOG.md：按时间追加学习事件。
- notes/：知识地图、章节档案、阶段历史档案。
- code/：用户独立代码、教师示范、修订参考代码。

## 学习状态定义

| 状态 | 含义 |
|---|---|
| 已讲解 | 讲解完成，不代表能独立应用 |
| 理解检查通过 | 相关问答正确 |
| 独立编写 | 用户独立提交代码 |
| 静态审查通过 | 逻辑/语言规则审查通过，不代表运行 |
| 用户运行验证 | 用户明确报告本机运行结果 |
| 学习中/未开始 | 学习或检查尚未完成 |

## 编译建议

可在支持 GCC 的环境中使用：

    gcc -std=c99 -Wall -Wextra -pedantic code/15_digit_frequency_text/main.c -o digit_frequency

用户已安装 VS Code 和小熊猫 C++，但编译器版本、目标平台和 C 标准选项尚未核实。此命令是建议，不代表所有仓库代码均已在该命令下实测。

## 维护规则

1. 教材内容与章节编号以用户上传的第二版中文版 PDF 为准。
2. 区分教材表述、C 语言规则、实现相关行为和本机实测。
3. 区分用户独立代码、教师示范和修订参考代码。
4. 不把静态审查写成编译运行，不把用户报告的结果写成助教独立运行。
5. 旧档案是时间快照；当前状态以 PROGRESS.md 和最新档案为准。
6. 中文 Markdown 使用 UTF-8；检查标题、表格、列表和代码围栏，避免把字面量反斜杠 n 混入普通列表。
7. 更新前先读取 GitHub 当前内容和 SHA，避免覆盖后续修改。

## 当前代码入口

- [练习 2-1 方法一：limits.h](code/17_exercise_2-1_limits_method1/main.c)
- [unsigned char 用户尝试](code/18_exercise_2-1_calculate_method2_attempt/main.c)
- [整数提升教师示范](code/19_unsigned_promotion_demo/main.c)
- [unsigned short 用户原始提交](code/20_unsigned_short_method2_user_submission/main.c)
- [unsigned short 格式修订参考](code/21_unsigned_short_method2_format_corrected/main.c)
- [unsigned int 用户提交](code/22_unsigned_int_method2_user_submission/main.c)
- [unsigned long 用户提交](code/23_unsigned_long_method2_user_submission/main.c)
- [signed char 安全翻倍教师示范](code/24_signed_char_safe_doubling_demo/main.c)
- [第二章 2.5 算术运算符教师参考示例](code/25_arithmetic_operators_reference/main.c)
- [第二章 2.6 关系与逻辑运算符教师参考示例](code/26_relational_logical_operators_reference/main.c)
- [第二章 2.7 类型转换第一轮教师参考示例](code/27_type_conversion_first_round_reference/main.c)
- [练习 2-2：用户恢复归档的 get_line 函数](code/28_exercise_2-2_get_line_user_submission/get_line.c)
- [练习 2-1：signed 范围计算重建参考版（非用户原始代码）](code/29_exercise_2-1_signed_range_reconstructed_reference/main.c)\n- [第二章 2.7 类型转换综合分析教师参考代码](code/30_type_conversion_integrated_analysis_reference/main.c)
- [练习 2-3 htoi 用户原始提交](code/31_exercise_2-3_htoi_user_submission/htoi.c)
- [练习 2-3 htoi 教师修订参考](code/32_exercise_2-3_htoi_corrected_reference/htoi.c)


## 最近学习成果（2026-12-21）

- 第 2 章 2.9 位运算符：学习 `&`、`|`、`^`、`<<`、`>>`、`~`，区分位运算与逻辑运算，并了解移位边界与嵌入式位操作模式。
- K&R `getbits`：用户完成两道位段提取手算检查，结果正确；澄清参数 `n` 表示提取总位数。
- K&R 练习 2-6 `setbits`：用户提交核心算法，审查发现清除目标位时应写 `x &= ~mask` 而非 `x &= mask`。已整理教师辅助参考函数，归档性质明确；未声称编译或运行。


## 最新代码参考（2026-12-21）

- [bitcount、invert、rightrot 教师参考](code/34_ch2_bit_operations_teacher_reference/bit_operations.c)
- [赋值表达式、条件表达式与优先级教师参考](code/35_ch2_expression_control_teacher_reference/main.c)

注意：以上为教师参考代码，不是用户独立提交；本次未进行编译或运行验证。


## 纠错说明（2026-12-21）

- 练习 2-8 `rightrot`：用户第二次循环右移结果 `11101100` 正确，早先误判已在 notes/34 和 PROGRESS 中更正。
- 第 2 章 2.12：条件运算符 `?:` 右结合，逗号运算符 `,` 左结合；早先相反表述已更正。
