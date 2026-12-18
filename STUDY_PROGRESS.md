# MIT 6.006 学习进度

更新日期：2026-12-18。记录以本次对话和仓库现状为依据；“已有代码”不等同于已完成证明或通过完整测试。

## 当前进度

- Lecture 15、16、17：已学习；Lecture 16 已回顾。讨论过动态规划状态、依赖 DAG、Floyd–Warshall、表达式括号化和钢琴指法。
- Lecture 18：已讨论 Rod Cutting 和 Subset Sum；`ps8/work/rod_cutting.hpp` 与 `ps8/work/subset_sum.hpp` 均实现方案恢复，并与小规模穷举结果对照。整节课的学习进度尚未确认。
- Problem Session 8：四题已讨论。Sunny Studies、Building Blocks 和 Princess Plum 有 C++ 实现；Diffing Data 已讨论状态转移和字符串预处理，仓库中未见对应实现。
- Recitation 17：Treasureship 和 Wafer Power 已讨论。Wafer Power 有 C++ 实现；Treasureship 的分数转移已写，但方案恢复未完成，函数仍抛出 TODO 异常。
- Problem Session 9：9-1 至 9-5 已讨论并有 C++ 实现。9-5 Building a Wall 的 5 行版本可恢复方案，曾与 400 个小棋盘的穷举结果对照；官方要求的 Python 版本尚未实现。
- Problem Set 7：7-1 至 7-5 均已有实现；7-5 已讨论并通过官方样例。代码与验证情况见下表。

## Problem Set 7

| 题目 | 当前状态 | 后续事项 |
| --- | --- | --- |
| 7-1 Effective Campaigning | 已讨论并实现 `ps7/work/effective_campaigning.hpp`；此前与随机穷举结果对照通过。 | 如需提交正式作业，整理状态、递推、边界和复杂度证明。 |
| 7-2 Caged Cats | 已讨论并实现 `ps7/work/caged_cats.hpp`，包含分配方案恢复；此前与随机穷举结果对照通过。 | 整理正确性证明，说明跳过或使用当前笼子。 |
| 7-3 Odd Paths | 已实现拓扑序和奇偶路径计数；修正后与 10,000 个随机 DAG 的路径枚举结果对照通过。 | 如需提交正式作业，整理拓扑序和计数转移的正确性证明。 |
| 7-4 Pizza Partitioning | 用户确认已完成；实现位于 `ps7/work/pizza_partitioning.hpp`，本次未重新验证测试结果。 | 按需要回顾状态和正确性证明。 |
| 7-5 Shorting Stocks | 已按日期与时间点设计 DP，实现 `ps7/work/short_company.py` 并恢复子序列；官方 5 个样例和 2,000 组小规模穷举对照通过。 | 按需要整理状态、递推、日期连续性和复杂度证明。 |

### 7-3 修复记录

曾出现单条奇数权边的路径数返回 0 的问题。现已修正拓扑序遍历和奇数边转移，并检查了不同长度路径、负权边、重边、不可达顶点和起终点相同的情况。

## 需要回顾的项目

- Problem Session 9-5 Building a Wall：重点复习两列状态如何保留跨列占用、同列 mask 的遍历方向、只有当前列填满才可推进，以及如何记录前驱恢复方案。尝试不看代码独立推导和手算一个小例子。
- PS6 6-4 Conservative Cycles：思路已记录在 `ps6/conservative-cycles-review.md`；`ps6/work/conservative_cycles.hpp` 仍是 TODO。
- PS6 6-6 Johnson：`ps6/work/johnson.py` 中的 `johnson` 函数仍是官方空模板；此前讨论过算法和 C++ 图练习，但不应视为 Python 作业已完成。
- Quiz 2：仓库有多份练习代码与测试；尚不能仅凭文件判断整场复习或测验是否完成。

## 下一步建议

1. 开始 Problem Set 8 的 8-1 Oil Well that Ends Well，结合 0-1 背包处理剩余油的存储费用，并说明复杂度类别。
2. 之后安排时间回顾 Problem Session 9-5；如需完成题目 (b)，独立实现 Python 版本。
3. 按需要整理 PS7 的书面证明，并回顾尚未验证的练习。

动态规划建模与题型总结：[动态规划题型与建模笔记](https://chatgpt.com/space/page_1ce5e657b2ac8191b7c4f5ab10063e1f)。
