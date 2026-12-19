# MIT 6.006 · 算法学习 Wiki

**从一道题开始**　不看代码，解释为什么 `[10,-1,10]` 的最高分只有 99。再问自己，若只存每段的最高分，哪个约束会消失？[核对 Bowling](review/bowling.md) · [换一道复习题](review/index.md)

## 课程地图

从讲次下的「应用题」进入 125 道主问题，先读中文题干，按「原题」核对 PDF。做完后展开提示，可回到讲次或查解答。页码按 PDF 文件从 1 起算，期末卷链接打开 MIT 资源页，按标注页码查阅。

**按任务选题**　[比较函数增长率](practice/foundations.md#q-problem-set-1-1-1) · [手画 AVL 旋转](practice/trees.md#q-problem-session-4-4-1) · [追踪松弛顺序](practice/graphs.md#q-problem-set-6-6-1) · [期末十道判断题](practice/exams.md#q-final-exam-2)

| 范围 | 讲义与习题课 | 题目与解答 |
|---|---|---|
| 1–5 | [接口、递归与整数排序](topics/arrays.md) | [PS 0–3 · Session 1–3](practice/foundations.md) |
| 6–8 | [树、增广与堆](topics/trees.md) | [PS 4 · Session 4](practice/trees.md) |
| 9–14 | [图搜索与最短路](topics/graphs.md) | [PS 5–6 · Session 5–7](practice/graphs.md) |
| 15–18 | [动态规划与伪多项式](topics/dp.md) | [PS 7–8 · Session 8–9](practice/dp.md) |
| 19–20 | [复杂度与课程回顾](topics/complexity.md) | [Quiz 1–3、三份 Review 和期末卷](practice/exams.md) |

## 课堂原题

[0-1 Knapsack 原题与容量 15 的例子](practice/knapsack.md#zero-one) · [完全背包](practice/knapsack.md#unbounded) · [子集和](practice/knapsack.md#subset) · [等分与近似等分](practice/knapsack.md#partition)

[第 15–18 讲课堂题](practice/dp-class.md)另列讲义与习题课中的问题，不计入 125 道作业、Session 和考试题。题目中的“课堂时间”是讲义给出的算法性能。

## 按卡点复习

- **什么时候能丢掉最早一天？**　用 [Future Investing](review/future-investing.md) 比较第 7 天与第 8 天的购买限制。
- **如何判断状态够不够？**　从 [Quiz 1 和早期错题](review/early.md) 到 [Bowling](review/bowling.md)，再到 [Building a Wall](review/wall.md)，给两个局面接同一个后续动作，看结果是否仍相同。
- **为什么漏掉一个分支？**　用 [Caged Cats 与前缀定义](review/prefix.md) 区分允许使用和指定结束。用 [Odd Paths 与路径计数](review/paths.md) 区分合并和丢弃。
- **循环顺序怎么确定？**　对照 [Lazy Egg Drop 的区间依赖](review/interval.md) 和 [完全背包的同行转移](review/knapsack.md)，把边画出来再选方向。

## 个人进度与来源

Quiz 3 Review 第 1 题已讨论六位掩码解法，尚未记录独立重做结果。

据[学习记录](../STUDY_PROGRESS.md)及本次对话，PS8 已讨论到第 3 题 Quarter Partition，并完成了实现与小规模验证。[PS8 题面](../ps8/originals/ps8-questions.pdf)中还有第 4 题。旧记录中的下一步建议可能滞后。收录资料不等于个人已完成。

[仓库资料说明](../README.md) · [MIT 官方资源目录](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/pages/resource-index/) · [维护约定](AGENTS.md) · [更新记录](log.md)
