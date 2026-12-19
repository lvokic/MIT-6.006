# 动态规划的状态与依赖

[课程首页](../index.md) · [个人复习路线](../review/index.md) · [动态规划练习](../practice/dp.md)

**下一步要从已经完成的部分读出什么？**

先给子问题写一句完整定义。列全最后一步，画前驱指向目标的边，找严格变化的量。写初值、答案位置、回溯方法，再把每格工作量加总。这对应课程 SRT BOT 的六项要求。

前缀、区间、网格边界都是切分问题的方式。最后一段长度若只用来决定跳到哪里，就在转移里枚举。上一根手指若影响下一次难度，就保留在状态里。两种历史能否合并，用同一个后续动作测试。

<a id="lec-15"></a>

## 15 · 递归与 DP

[课堂题面 · Fibonacci、Bowling、Blackjack、分行](../practice/dp-class.md#class15)

[Lecture 15](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec15/)　朴素 Fibonacci 重复求值，记忆化后每个状态只算一次。普通 Bowling 可跳过、单打或打相邻一对。

[Recitation 15](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r15/)　简化 Blackjack 和文本对齐都可猜一次消费的前缀长度，再解剩余后缀。枚举分割点的成本也要计算。

**应用题**　[Quiz 3 3 Number Scrabble](../practice/exams.md#q-quiz-3-3) · [Session 8 8-1 Sunny Studies](../practice/dp.md#q-problem-session-8-8-1) · [Session 8 8-4 Princess Plum](../practice/dp.md#q-problem-session-8-8-4) · [PS7 7-1 Effective Campaigning](../practice/dp.md#q-problem-set-7-7-1) · [PS7 7-3 Odd Paths](../practice/dp.md#q-problem-set-7-7-3)

<a id="lec-16"></a>

## 16 · 子问题设计

[课堂题面 · 子序列、连续和、编辑距离、取硬币](../practice/dp-class.md#class16)

[Lecture 16](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec16/)　LCS 用两个前缀，LIS 可指定最后一项，轮流拿硬币要在区间上处理对手的最优反应。

[Recitation 16](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r16/)　最大连续和区分以当前位置结尾与全局答案。编辑距离按最后一次操作分支，需要方案时记录来源。

**固定窗口**　若每次只新增一个长 w 的窗口，可保留最近 w−1 步记录，连同新动作一起检查是否合法，再淘汰最旧记录。见 [Future Investing 的六位掩码](../review/future-investing.md)。

**应用题**　[Quiz 3 Review 1 Future Investing](../practice/exams.md#q-quiz-3-review-1) · [Quiz 3 Review 2 Oh Charlie, Where Art Thou?](../practice/exams.md#q-quiz-3-review-2) · [Quiz 3 Review 4 Gokemon Po](../practice/exams.md#q-quiz-3-review-4) · [Quiz 3 5 Office Hour Optimization](../practice/exams.md#q-quiz-3-5) · [Session 8 8-2 Diffing Data](../practice/dp.md#q-problem-session-8-8-2) · [Session 8 8-3 Building Blocks](../practice/dp.md#q-problem-session-8-8-3) · [PS7 7-2 Caged Cats](../practice/dp.md#q-problem-set-7-7-2) · [PS7 7-5 Shorting Stocks](../practice/dp.md#q-problem-set-7-7-5) · [Session 9 9-3 Protein Parsing](../practice/dp.md#q-problem-session-9-9-3) · [PS8 8-4 Corrupt Chronicles](../practice/dp.md#q-problem-set-8-8-4)

<a id="lec-17"></a>

## 17 · 区间与扩展状态

[课堂题面 · 全点对最短路、括号化、指法、船与晶圆](../practice/dp-class.md#class17)

[Lecture 17](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec17/)　Floyd–Warshall 按允许的中间点扩展。括号化按末次运算切开。钢琴指法把上一指加入状态以计算转换代价。

[Recitation 17](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r17/)　Treasureship 记录两行边界占用。Wafer Power 固定一端，跳过或配对，非交叉保证内外区间可分。

**应用题**　[Final 10 A Feast for Crowns](../practice/exams.md#q-final-exam-10) · [PS7 7-4 Pizza Partitioning](../practice/dp.md#q-problem-set-7-7-4) · [Session 9 9-4 Lazy Egg Drop](../practice/dp.md#q-problem-session-9-9-4) · [Session 9 9-5 Building a Wall](../practice/dp.md#q-problem-session-9-9-5) · [PS8 8-2 Splits Bowling](../practice/dp.md#q-problem-set-8-8-2)

<a id="lec-18"></a>

## 18 · 伪多项式

**[0-1 Knapsack 原题](../practice/knapsack.md#zero-one)**　给容量 S 和 n 件物品，第 i 件大小 sᵢ、价值 vᵢ。每件至多选一次，允许剩余空间。返回总大小不超过 S 且总价值最大的物品集合。原例 S=15，三件物品的 (大小,价值) 为 (6,6)、(9,9)、(10,12)。习题课算法用 O(nS) 时间，需恢复选中编号。

同一物品可以反复拿时看[完全背包](../practice/knapsack.md#unbounded)。若只问能否恰好凑出 T，看[子集和](../practice/knapsack.md#subset)。若每个数都必须分入两组，看[划分题](../practice/knapsack.md#partition)。

[课堂题面 · 切杆、子集和与背包](../practice/dp-class.md#class18)

[Lecture 18](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec18_pdf/)　切杆枚举第一段，余长更短。Subset Sum 记录各前缀可达的和，复杂度随目标数值增长。

[Recitation 18](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r18/)　等分与近似等分读取同一张可达表。含负数时范围为所有负数之和到所有正数之和，转移仍须检查偏移后是否越界。

**应用题**　[Quiz 3 Review 3 Sweet Tapas](../practice/exams.md#q-quiz-3-review-3) · [Quiz 3 4 Limited-Unlimited](../practice/exams.md#q-quiz-3-4) · [Final 9 Separated Subsets](../practice/exams.md#q-final-exam-9) · [Session 9 9-1 Coin Crafting](../practice/dp.md#q-problem-session-9-9-1) · [Session 9 9-2 Career Fair Optimization](../practice/dp.md#q-problem-session-9-9-2) · [PS8 8-1 Oil Well that Ends Well](../practice/dp.md#q-problem-set-8-8-1) · [PS8 8-3 Quarter Partition](../practice/dp.md#q-problem-set-8-8-3)
