# 动态规划练习

[课程首页](../index.md) · [对应课程主题](../topics/dp.md) · [个人复习](../review/index.md)

[课堂题面](dp-class.md) · [0-1 背包及变体](knapsack.md)

先只打开题面。按[前缀](../review/prefix.md)、[背包](../review/knapsack.md)、[区间](../review/interval.md)或[边界](../review/wall.md)写出候选状态，再对照下方提示。重点复测 [Splits Bowling](../review/bowling.md)。

## Problem Session 8

[题面](../../ps7/problem-session/session8-questions.pdf) · [解答](../../ps7/problem-session/session8-solutions.pdf)

- <a id="q-problem-session-8-8-1"></a>**8-1 Sunny Studies**　未来 n 天天气温度可正可负，学习得零，外出得当天温度，连续外出不超过两天。求幸福值最大的学习日安排，O(n)。　[原题 p.1](../../ps7/problem-session/session8-questions.pdf#page=1)
- <a id="q-problem-session-8-8-2"></a>**8-2 Diffing Data**　两个各有 n 行的文件可插入、删除或交换相邻行。每行最多交换一次，交换的两行在原文件和目标文件均相邻。最小化插入与删除次数，返回操作序列，O(kn+n²)，每行最多 k 个 ASCII 字符。　[原题 p.1](../../ps7/problem-session/session8-questions.pdf#page=1)
- <a id="q-problem-session-8-8-3"></a>**8-3 Building Blocks**　给定 n 种长宽高均为正整数的长方体，每种至少三块，可选任意面作为底面。上下相邻积木的底面两边均须严格缩小，求最高塔的高度，O(n²)。　[原题 p.1](../../ps7/problem-session/session8-questions.pdf#page=1)
- <a id="q-problem-session-8-8-4"></a>**8-4 Princess Plum**　n×n 网格含树、蘑菇、空地，从左上走到右下，只能跨共边格且不能进树格，起终点为空且存在快速路径。快速路径至多经过 2n−1 格（包括起终点），进入蘑菇格即采集，求其中采蘑菇数量最多的路径条数，O(n²)。　[原题 p.2](../../ps7/problem-session/session8-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **8-1**　明天的选择受连续外出天数影响 → [第 15 讲 · 递归与 DP](../topics/dp.md#lec-15) · [解答 p.1](../../ps7/problem-session/session8-solutions.pdf#page=1)
- **8-2**　交换后两条记录的相对位置如何改变？ → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.1](../../ps7/problem-session/session8-solutions.pdf#page=1)
- **8-3**　比较两条底边前先统一朝向 → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.3](../../ps7/problem-session/session8-solutions.pdf#page=3)
- **8-4**　最大收益并列时怎样合并路径数？ → [第 15 讲 · 递归与 DP](../topics/dp.md#lec-15) · [解答 p.4](../../ps7/problem-session/session8-solutions.pdf#page=4)

</details>

## Problem Set 7

本卷每题须用动态规划，说明子问题、递推关系、无环性、初值、如何得到原问题的答案及时间分析。

[题面](../../ps7/originals/ps7-questions.pdf) · [解答](../../ps7/solutions/ps7-solutions.pdf)

- <a id="q-problem-set-7-7-1"></a>**7-1 Effective Campaigning**　连续 n 天每天一州投票。第 i 州共有 dᵢ 张代表票，不竞选可获 zᵢ<dᵢ 张，竞选则拿全部 dᵢ 张，但之后两天只能拿各自的保底票。已知全程不竞选会输。O(n) 判断能否至少取得 ⌊(Σdᵢ)/2⌋+1 票。　[原题 p.1](../../ps7/originals/ps7-questions.pdf#page=1)
- <a id="q-problem-set-7-7-2"></a>**7-2 Caged Cats**　给 n 只老虎的年龄和体型、n² 个笼子的容量和离卧室距离。各属性均为正整数，同一属性内无重复。年长者必须住得更近。每只独占一个笼子，不适感为 max(体型−容量, 0)。求满足顺序且总不适感最小的分配，O(n³)。　[原题 p.1](../../ps7/originals/ps7-questions.pdf#page=1)
- <a id="q-problem-set-7-7-3"></a>**7-3 Odd Paths**　有向无环图边权为整数，给定 s、t，计算从 s 到 t 的奇数总权重路径数，要求 O(|V|+|E|) 时间，所有计算结果均可装入一个机器字。　[原题 p.2](../../ps7/originals/ps7-questions.pdf#page=2)
- <a id="q-problem-set-7-7-4"></a>**7-4 Pizza Partitioning**　圆形披萨等分为 2n 块，按逆时针顺序给出各片整数美味值，双方轮流沿分片边界选择两侧都有剩片的直径，吃光所选半边剩片，只剩一片时轮到者必须吃完，切片美味值可为负。求先手能保证的最大总美味值，O(n³)。　[原题 p.2](../../ps7/originals/ps7-questions.pdf#page=2)
- <a id="q-problem-set-7-7-5"></a>**7-5 Shorting Stocks**　s 家公司各自每天有 k 条按时间排列的正整数报价，共 n 天。寻找严格递减的最长报价子序列，所跨日期每天至少出现一个报价。返回最优公司及其子序列，O(snk²)。　[原题 p.3](../../ps7/originals/ps7-questions.pdf#page=3)

<details>
<summary>展开提示与对应讲次</summary>

- **7-1**　检查竞选后的两天仍有多少票 → [第 15 讲 · 递归与 DP](../topics/dp.md#lec-15) · [解答 p.1](../../ps7/solutions/ps7-solutions.pdf#page=1)
- **7-2**　最后一个笼子可以闲置吗？ → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.2](../../ps7/solutions/ps7-solutions.pdf#page=2)
- **7-3**　哪种路径经过奇权边会成为奇数路径？ → [第 15 讲 · 递归与 DP](../topics/dp.md#lec-15) · [解答 p.4](../../ps7/solutions/ps7-solutions.pdf#page=4)
- **7-4**　固定剩余扇区，比较轮到不同玩家时的目标 → [第 17 讲 · 区间与扩展状态](../topics/dp.md#lec-17) · [解答 p.5](../../ps7/solutions/ps7-solutions.pdf#page=5)
- **7-5**　试着指定最后一条报价 → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.7](../../ps7/solutions/ps7-solutions.pdf#page=7)

</details>

## Problem Session 9

[题面](../../ps8/problem-session/session9-questions.pdf) · [解答](../../ps8/problem-session/session9-solutions.pdf)

- <a id="q-problem-session-9-9-1"></a>**9-1 Coin Crafting**　有 n 枚相同的金币，不能直接出售。给 n 种工艺品，第 i 种熔掉 kᵢ 枚金币可制一件，卖得 pᵢ 元，两数均为正整数。买家每种最多收一件。总耗币量不超过 n，求最大收入，剩余金币无收益。原题要求高效，官方解答用 O(n²) 时间。　[原题 p.1](../../ps8/problem-session/session9-questions.pdf#page=1)
- <a id="q-problem-session-9-9-2"></a>**9-2 Career Fair Optimization**　展会持续 k 分钟，开始时背包为空，容量 b。第 i 个展台每排 tᵢ 分钟领一件重量 wᵢ、价值 cᵢ 的礼物，共 n 个展台，均可反复排队。首次直接排队，此后每次重新入队花 1 分钟，回家清空背包再返回另耗 h 分钟，已得价值保留。任何时刻不得超重。O(nbk) 求结束前能得到的最大总价值。　[原题 p.1](../../ps8/problem-session/session9-questions.pdf#page=1)
- <a id="q-problem-session-9-9-3"></a>**9-3 Protein Parsing**　给由 A、C、G、T 组成的 DNA 串 S 和标记集合 P，每种标记长度至多 k。按原序把 S 完整切成连续非空段，每段若恰为 P 中一个标记就得 1 分，重复出现可重复计分，其余段得 0。求最大总分，要求 O(k(|P|+k|S|))。　[原题 p.1](../../ps8/problem-session/session9-questions.pdf#page=1)
- <a id="q-problem-session-9-9-4"></a>**9-4 Lazy Egg Drop**　给 n 层严格递增的正整数高度 hᵢ 和 k 个相同的蛋。从某层起及以上投掷均会碎，碎蛋不能再用，未碎可再投。根据每次结果选择下一投，最终须确定最低破碎楼层或判定全安全。代价为所有投掷高度之和，求最坏情况下的最小代价，O(n³k)。　[原题 p.1](../../ps8/problem-session/session9-questions.pdf#page=1)
- <a id="q-problem-session-9-9-5"></a>**9-5 Building a Wall**　地形 B 有 k 行 n 列，顶行全空，每列泥土从底部连续向上。空格必须恰好覆盖一次，泥土不得覆盖。返回铺法三元组 (列 i,行 j,类型)，从左上角按 0 起算，类型 1、D、R 分别覆盖单格、向下两格、向右两格。最小化单格石数量，要求 O(2^(2k)kn)，另实现 k=5 的情形。原例五行依次是 `..........`、`..........`、`..........`、`.....#.##.`、`..#..####.`，点为空，# 为土。　[原题 p.2](../../ps8/problem-session/session9-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **9-1**　剩余金币与未考虑的品类分别限制什么？ → [第 18 讲 · 伪多项式](../topics/dp.md#lec-18) · [解答 p.1](../../ps8/problem-session/session9-solutions.pdf#page=1)
- **9-2**　同一重量和时间下，下次决策还需知道上个展台吗？ → [第 18 讲 · 伪多项式](../topics/dp.md#lec-18) · [解答 p.2](../../ps8/problem-session/session9-solutions.pdf#page=2)
- **9-3**　不要漏掉不计分的片段 → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.2](../../ps8/problem-session/session9-solutions.pdf#page=2)
- **9-4**　破碎和未破碎分别排除了哪些楼层？ → [第 17 讲 · 区间与扩展状态](../topics/dp.md#lec-17) · [解答 p.3](../../ps8/problem-session/session9-solutions.pdf#page=3)
- **9-5**　横放长石会改变下一列的哪些格子？ → [第 17 讲 · 区间与扩展状态](../topics/dp.md#lec-17) · [解答 p.4](../../ps8/problem-session/session9-solutions.pdf#page=4)

</details>

## Problem Set 8

本卷每题须用动态规划，写出子问题、递推、无环性、初值、解的构造及时间分析。还要按输入规模判断指定时间是多项式、伪多项式还是指数级。

[题面](../../ps8/originals/ps8-questions.pdf) · [解答](../../ps8/solutions/ps8-solutions.pdf)

- <a id="q-problem-set-8-8-1"></a>**8-1 Oil Well that Ends Well**　本月产 m 桶油，有 n 个订单，第 i 单要求 aᵢ 桶，整单总价 pᵢ 可为负。每单只能完整接受一次或拒绝。所选订单总桶数 q≤m，每桶余油支付 s 元。O(nm) 返回使所选订单总价减去 s(m−q) 最大的订单集合，最优利润也可能为负。　[原题 p.1](../../ps8/originals/ps8-questions.pdf#page=1)
- <a id="q-problem-set-8-8-2"></a>**8-2 Splits Bowling**　给一排 n 个带整数分值的球瓶，分值可负，每瓶至多打倒一次。可单独击倒一瓶得其分值，也可同时击倒相邻两瓶得乘积。两瓶原本不相邻时，若中间已全部倒下也可同时击倒；可留下球瓶。求最大分数，O(n³)。　[原题 p.1](../../ps8/originals/ps8-questions.pdf#page=1)
- <a id="q-problem-set-8-8-3"></a>**8-3 Quarter Partition**　给定 n 个互不相同的正整数，总和为 m。每个元素恰好分入四组之一，组和无需相等，使四个组和中的最大值最小，返回分组，O(nm³)。　[原题 p.2](../../ps8/originals/ps8-questions.pdf#page=2)
- <a id="q-problem-set-8-8-4"></a>**8-4 Corrupt Chronicles**　每条原日志长至多 m，只含小写英文字母和空格，词是极大的连续非空字母串。先统计 O(m²n) 条完好日志中各词的出现总次数 f(w)，未知词为 0。另给 n 条删掉所有空格的日志，逐条返回按序拼接为原输入的非空词序列，使各段 f(w) 之和最大，重复词逐次计分。总时间 O(m³n)。　[原题 p.2](../../ps8/originals/ps8-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **8-1**　别忘了未售出部分的成本 → [第 18 讲 · 伪多项式](../topics/dp.md#lec-18) · [解答 p.1](../../ps8/solutions/ps8-solutions.pdf#page=1)
- **8-2**　配对前，中间区间必须满足什么条件？ → [第 17 讲 · 区间与扩展状态](../topics/dp.md#lec-17) · [解答 p.2](../../ps8/solutions/ps8-solutions.pdf#page=2)
- **8-3**　总和已知时还需要记录几个组和？ → [第 18 讲 · 伪多项式](../topics/dp.md#lec-18) · [解答 p.4](../../ps8/solutions/ps8-solutions.pdf#page=4)
- **8-4**　区分完整日志中的词频和待切字符串中的位置 → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.5](../../ps8/solutions/ps8-solutions.pdf#page=5)

</details>
