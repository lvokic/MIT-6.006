# MIT 6.006 学习进度

更新日期：2026-12-12。记录以本次对话和仓库现状为依据；“已有代码”不等同于已完成证明或通过完整测试。

## 当前进度

- Lecture 15、16、17：已学习；Lecture 16 已回顾。讨论过动态规划状态、依赖 DAG、Floyd–Warshall、表达式括号化和钢琴指法。
- Problem Session 8：四题已讨论。Sunny Studies、Building Blocks 和 Princess Plum 有 C++ 实现；Diffing Data 已讨论状态转移和字符串预处理，仓库中未见对应实现。
- Recitation 17：Treasureship 和 Wafer Power 已讨论。Wafer Power 有 C++ 实现；Treasureship 的分数转移已写，但方案恢复未完成，函数仍抛出 TODO 异常。
- Problem Set 7：已讨论 7-1 至 7-3 的思路，并已阅读 7-4 题目。代码情况见下表。

## Problem Set 7

| 题目 | 当前状态 | 后续事项 |
| --- | --- | --- |
| 7-1 Effective Campaigning | 已讨论并实现 `ps7/work/effective_campaigning.hpp`；此前与随机穷举结果对照通过。 | 如需提交正式作业，整理状态、递推、边界和复杂度证明。 |
| 7-2 Caged Cats | 已讨论并实现 `ps7/work/caged_cats.hpp`，包含分配方案恢复；此前与随机穷举结果对照通过。 | 整理正确性证明，说明跳过或使用当前笼子。 |
| 7-3 Odd Paths | 已实现拓扑序和奇偶路径计数；修正后与 10,000 个随机 DAG 的路径枚举结果对照通过。 | 如需提交正式作业，整理拓扑序和计数转移的正确性证明。 |
| 7-4 Pizza Partitioning | 已翻译题目；`ps7/work/pizza_partitioning.hpp` 有实现，但本次未验证算法或测试结果。 | 讨论状态和递推，并验证实现后再标记完成。 |
| 7-5 Shorting Stocks | `ps7/work/short_company.py` 仍是官方空模板。 | 阅读题目，设计并实现算法，运行官方测试。 |

### 7-3 修复记录

曾出现单条奇数权边的路径数返回 0 的问题。现已修正拓扑序遍历和奇数边转移，并检查了不同长度路径、负权边、重边、不可达顶点和起终点相同的情况。

## 需要回顾的项目

- PS6 6-4 Conservative Cycles：思路已记录在 `ps6/conservative-cycles-review.md`；`ps6/work/conservative_cycles.hpp` 仍是 TODO。
- PS6 6-6 Johnson：`ps6/work/johnson.py` 中的 `johnson` 函数仍是官方空模板；此前讨论过算法和 C++ 图练习，但不应视为 Python 作业已完成。
- Quiz 2：仓库有多份练习代码与测试；尚不能仅凭文件判断整场复习或测验是否完成。

## 下一步建议

1. 讨论 7-4 的区间和轮次状态，再对照已有实现进行验证。
2. 完成 7-5 及官方测试；之后整理 PS7 的书面证明。

动态规划建模与题型总结：[动态规划题型与建模笔记](https://chatgpt.com/space/page_1ce5e657b2ac8191b7c4f5ab10063e1f)。
