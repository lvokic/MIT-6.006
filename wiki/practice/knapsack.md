# 0-1 Knapsack · 背包、子集和与划分

[课程首页](../index.md) · [第 18 讲](../topics/dp.md#lec-18) · [作业与 Session](dp.md) · [个人复习](../review/knapsack.md)

<a id="zero-one"></a>

## 0-1 背包要选出哪些物品？

[Recitation 18，第 3 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r18/)

给定容量 S 和 n 件物品。第 i 件占用 sᵢ 单位空间，价值 vᵢ。按讲义的容量表，S 为非负整数，每件大小为正整数。每件实物只能整件拿走一次，也可以不拿。两件大小相同的物品仍可分别选。

**要交的答案**是一个下标集合 I，满足选中物品的大小之和不超过 S，且在所有可行集合中价值之和最大。允许剩余空间，允许空集。并列时返回任一最优集合。习题课给出的算法用 O(nS) 时间，要求能从最优值恢复选了哪些件。

**原题例子**　S=15。分别试试优先拿价值最大的物品和优先拿单位空间价值最高的物品。它们能保证最优吗？

| 编号 i | 大小 sᵢ | 价值 vᵢ |
|---|---:|---:|
| 1 | 6 | 6 |
| 2 | 9 | 9 |
| 3 | 10 | 12 |

<details>
<summary>核对最优集合、时间界与恢复过程</summary>

选 {1,2}，大小 6+9=15，价值 6+9=15。两种贪心都会先拿第 3 件，只剩 5 个单位空间，装不下任何其他物品，所得仅 12。

令 D(i,c) 表示只用前 i 件、总大小至多 c 的最大价值。没有物品或容量为零时为 0。第 i 件装不下就取 D(i−1,c)。装得下时比较不取的 D(i−1,c) 和取的 vᵢ+D(i−1,c−sᵢ)，记下选中的分支。两项都来自上一行，所以每件最多用一次。

从 D(n,S) 逆推，每次将 i 减一，若选中就把该编号加入 I 并从 c 扣掉其大小。本例从 (3,15) 跳过 3，到 (2,15) 选 2，再从 (1,6) 选 1。共 (n+1)(S+1) 格，每格常数工作，回溯至多 n 步。对正容量为 O(nS) 时间和表空间。S 的二进制编码只占约 log₂ S 位，所以这个界是[伪多项式](../topics/complexity.md#lec-19)。

</details>

<a id="unbounded"></a>

## 完全背包 · Unbounded Knapsack

[Recitation 18，第 4 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r18/)

给容量 S 和 n 种物品，第 i 种每件大小为正整数 sᵢ、价值为 vᵢ，供应无限。返回各类件数 xᵢ，均为非负整数，满足 `Σ xᵢsᵢ ≤ S` 且 `Σ xᵢvᵢ` 最大。习题课给出两种 O(nS) 算法。

**另设自测**　S=6，只有一种 (大小 2，价值 3) 的物品。分别按两种背包规则写出能拿的件数和总价值，再[检查两种转移](../review/knapsack.md)。

<a id="decision"></a>

## 判定版背包

[Recitation 19](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r19/) 讨论了等分与背包的归约。为明确判定问题，这里把价值门槛写出来。沿用 0-1 规则，额外输入门槛 V，判断是否存在总大小≤S、总价值≥V 的集合，只返回是或否。可以用 O(nS) 的优化算法再比较门槛。用上面的三件物品试 V=15 和 V=16。

<a id="subset"></a>

## 恰好凑出一个和 · Subset Sum

[Lecture 18，第 4–6 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec18_pdf/) · [Recitation 18，第 1–2 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r18/)

给长 n 的正整数序列 A 和目标 T。每个位置至多使用一次，判断是否有若干位置上的数之和**恰好等于** T。空集可凑出 0。课堂算法用 O(nT) 时间。讲义用 S 或 T 表示目标，题目没有另给价值。

- 原例一取 A=(1,3,4,12,19,21,22)，分别试 T=47 和 T=6。
- 原例二取 A=(3,4,3,1)，T=6。两次出现的 3 分属两个位置。
- 习题课追问，若 A 中允许负整数，怎样判定目标是否仍可达到？令 L 为全部负数之和，U 为全部正数之和，习题课算法用 O(n(U−L+1)) 时间。

<a id="partition"></a>

## 全部元素必须归组 · Partition 与 Close Partition

[Recitation 18，第 2、4 页](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r18/)

给 n 个正整数构成的集合 A，总和 M。把每个元素恰好放进一组，两组互不相交，并集为 A。课堂算法均可用 O(nM) 时间。

- **等分**　判断两组和能否完全相同。原例 A={1,4,3,12,19,21,22}。
- **近似等分**　找出使两组和之差的绝对值最小的一对集合，即使正好等分无解也要返回分组。

<details>
<summary>核对子集和与划分的原例</summary>

47 可由 3+4+19+21 得到。第一组输入凑不出 6，第二组可以选两个 3。将每个数同时当作大小和价值，容量与门槛都取 T，就能用判定版背包表达子集和。

等分原例的两组可取 {1,19,21} 与 {3,4,12,22}，各为 41。近似等分时，先找不超过 ⌊M/2⌋ 的最大可达和，再恢复这一组及其补集。

</details>

## 对照作业和测验

| 题目 | 选择限制 | 要求输出 |
|---|---|---|
| [Session 9 · Coin Crafting](dp.md#q-problem-session-9-9-1) | n 枚金币，n 种商品各至多售一件 | 最大收入 |
| [PS8 · Oil Well](dp.md#q-problem-set-8-8-1) | 整单接受，余油付保管费，订单总价可为负 | 利润最大的订单集合 |
| [Quiz 3 Review · Sweet Tapas](exams.md#q-quiz-3-review-3) | 热量有上限，甜品数量须恰好达标 | 最大体积 |
| [Quiz 3 · Limited-Unlimited](exams.md#q-quiz-3-4) | 一部分数限一次，另一部分不限 | 能否恰好凑出目标 |
| [Final · Separated Subsets](exams.md#q-final-exam-9) | 选中元素两两满足最小间距 | 恰好达标的子集数 |
| [PS8 · Quarter Partition](dp.md#q-problem-set-8-8-3) | 分四组，组和可不同 | 最大组和最小的分组 |
