# 动态规划课堂题 · 第 15–18 讲

[课程首页](../index.md) · [讲次与方法](../topics/dp.md) · [背包与子集和](knapsack.md) · [作业与 Session](dp.md)

下面的“课堂时间”指讲义中给出的算法性能。习题课明确指定的时间界用“要求”标出。先写清输出是一个数、一个方案还是若干方案的数量。

<a id="class15"></a>

## 15 · 一次操作消耗多少输入？

[Lecture 15，第 2、5–6 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec15/) · [Recitation 15，第 2、4 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r15/)

**Fibonacci**　输入非负整数 n。给定 F(0)=0、F(1)=1，之后每项等于前两项之和，求 F(n)。按一次加法为常数工作计算，课堂算法做 O(n) 次运算。

**Bowling**　有 n 个球瓶按原下标排成一行，每瓶有带符号分数 vᵢ。一球能打倒一个未倒的瓶得 vᵢ，或打倒原下标相邻的两个未倒瓶得二者分数之积。每瓶至多击倒一次，允许一个也不打。求最高总分，课堂时间 O(n)。原例为 `[-1,1,1,1,9,9,3,-3,-5,2,2]`。对照 [PS8 的 Splits Bowling](dp.md#q-problem-set-8-8-2)，那里允许清空中间后再打两端。

**Simplified Blackjack**　知道一副 n 张牌从顶到底的顺序，每张点数为 1 至 10。剩至少五张时开一局，庄家先取两张，玩家再取两张，可选择再取一张。用过的牌移除。玩家总点数至多 21 且严格大于庄家才赢，平局也输。要求 O(n) 求最多赢几局。

**Text Justification**　给 n 个依次排列的词，词宽 wᵢ 均小于栏宽 s。保持顺序，把词分成若干连续非空行，不可拆词。若一行词宽之和 W<s，代价是 (s−W)³，否则代价为无穷。按原题公式，W=s 也不合法，末行同样计费。要求 O(n²) 给出总代价最小的分行方案。

<a id="class16"></a>

## 16 · 连续一段还是保持相对顺序？

[Lecture 16，第 2–7 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec16/) · [Recitation 16，第 1–3 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r16/)

**最长公共子序列 LCS**　给字符串 A、B，可分别删除任意字符，不能改变剩余字符的相对顺序。返回两者能得到的一个最长相同字符串，课堂时间 O(|A||B|)。原例为 `hieroglyphology` 和 `michaelangelo`。对照 [Quiz 3 Review 的 DNA 题](exams.md#q-quiz-3-review-2)。

**最长严格递增子序列 LIS**　给长度 n 的字符串，返回按原顺序选出的最长严格递增字符序列，选中的字符在原串中可以不连续。原例为 `carbohydrate`。课堂时间 O(n²)，另问如何做到 O(n log n)。对照 [Shorting Stocks](dp.md#q-problem-set-7-7-5) 中的额外日期限制。

**最大连续子数组和**　给 n 个整数，求非空连续子数组能达到的最大和。全负时也必须选至少一个。课堂时间 O(n)。原例为 `[-9,1,-5,4,3,-6,7,8,-2]`。对照 [PS0 的连续递增段计数](foundations.md#q-problem-set-0-0-6)。

**编辑距离**　给字符串 A、B。插入、删除或替换单个字符各计一次，要求 O(|A||B|) 求把 A 变成 B 所需的最少操作数，追加练习要求恢复操作序列。[Diffing Data](dp.md#q-problem-session-8-8-2) 的操作单位是一行，允许受限的免费交换。

**Alternating Coin Game**　给一排 n 枚价值已知的硬币，两人交替从当前最左或最右端拿走一枚，直到取完。对手也会最大化自己的总收益。求先手能保证拿到的最大总价值，课堂改进算法用 Θ(n²) 时间。对照 [Pizza Partitioning](dp.md#q-problem-set-7-7-4)。

<a id="class17"></a>

## 17 · 哪些决策会限制之后的选择？

[Lecture 17，第 3–6 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec17/) · [Recitation 17，第 1–4 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r17/)

**全点对最短路**　给带权有向图 G=(V,E)，边权可负。无负环时，对每个有序点对 (u,v) 返回最小路径权重，不可达记 +∞。Floyd–Warshall 课堂时间 Θ(|V|³)。对照 [PS6 Johnson](graphs.md#q-problem-set-6-6-6) 规定的负环返回值。

**算术括号化**　给 n 个整数和夹在它们之间的 n−1 个运算符，每个为加号或乘号。只能改变括号，不能重排或修改运算符。返回求值最大的括号化方式，课堂时间 O(n³)。分别试原例 `7+4×3+5` 和 `7+(−4)×3+(−5)`。

**钢琴指法**　右手可用 F 根手指。给 n 个按顺序弹奏的单音 tᵢ，以及从手指 f 弹音 t 到手指 g 弹音 u 的难度 d(t,f,u,g)。每个音选一根手指，返回使 n−1 次相邻转换难度总和最小的指法。课堂时间 Θ(nF²)。

**Treasureship**　2×n 的每格有正或负的整数分。可横放或竖放任意艘占相邻两格的船，不得重叠，可以留空。得分为被覆盖格的分值之和。返回总分最大的摆放方案，课堂时间 O(n)。对照 [Building a Wall](dp.md#q-problem-session-9-9-5) 的强制覆盖条件。

**Wafer Power**　圆周 n 个端口依次标为电源或计算单元。每条线连接一个电源和一个计算单元，每个端口至多使用一次。相邻端口不能配对，首尾也相邻，圆内连线不得相交。要求 O(n³) 找出让最多计算单元通电的匹配。原图从最高点顺时针读，电源记 1、计算单元记 0，得到 `1001100111000100`。

<a id="class18"></a>

## 18 · 总量必须用尽吗？

[Lecture 18，第 2–6 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec18_pdf/) · [Recitation 18，第 1–4 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r18/)

**Rod Cutting**　给一根长 L 的杆和每种整数长度 1 到 L 的单段售价 v。可不切，也可切成若干正整数长度的段，同长度可出现多次，段长之和必须是 L。求最大总售价并恢复切法，课堂时间 O(L²)。原例 L=7，按长度 0 到 7 给出 `v=[0,1,10,13,18,20,31,32]`，其中 v[0] 表示空杆价值。

**其余题目**　[子集和与负数变体](knapsack.md#subset)要求命中目标，[等分与近似等分](knapsack.md#partition)要求每个元素都有去处，[0-1 背包](knapsack.md#zero-one)和[完全背包](knapsack.md#unbounded)允许有剩余容量。
