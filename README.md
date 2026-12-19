# C-Language-Learning

C 语言系统学习仓库，包含教材笔记、学习进度、逐次日志、练习代码与复习资料。

## 教材顺序与目标

主教材：《C程序设计语言》（第二版，中文版）。后续顺序为《C和指针》→《C专家编程》→《C陷阱与缺陷》。目标是建立扎实的 C 语言基础，为 STM32 和嵌入式软件开发做准备。

## 当前学习入口

**当前位置：第 2 章 2.2「数据类型及长度」——K&R 练习 2-1 方法二的整合与可移植性审查。**

- 第 1 章 1.1～1.10：基础讲解完成。
- 第一章综合测试：12 题完成，数组容量、字符串终止符、sizeof 等薄弱点已复测。
- 第一章综合编程：文本数字频度统计器由用户独立编写并经审查修订；用户报告四组本机测试符合预期。
- 第 2 章 2.1「变量名」：讲解和基础检查完成。
- 第 2 章 2.2：主要知识已讲解；练习 2-1 方法一完成；方法二 unsigned 阶段完成；signed 最大值和本机补码最小值计算已由用户独立编写并报告本机验证通过，正在进行算法前提审查与整体整合。
- 第 2 章 2.3「常量」：尚未开始。

**最近阶段成果：** 用户独立编写 signed char、short、int、long 最大值与最小值计算程序，并报告计算结果与 limits.h 宏一致。下一步审查实现前提，整合 unsigned 部分并完成练习 2-1。

## 关键文档

- [学习总索引与知识地图](notes/00_学习总索引与知识地图_2026-12-18.md)
- [当前进度基准](PROGRESS.md)
- [逐次学习日志](LEARNING_LOG.md)
- [第一章综合测试档案](notes/11_第一章综合测试学习档案.md)
- [第一章最终编程实战档案](notes/12_第一章最终编程实战档案.md)
- [第二章 2.2 档案](notes/13_第二章2.2学习档案.md)
- [最新连续性档案](notes/14_学习连续性档案_2026-12-18.md)
- [练习 2-1 方法二档案（此前阶段）](notes/18_练习2-1方法二_unsigned_int_unsigned_long与signed安全边界_2026-12-18.md)\n- [练习 2-1 signed 安全计算阶段档案（2026-12-19）](notes/19_练习2-1方法二_signed安全计算阶段档案_2026-12-19.md)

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
