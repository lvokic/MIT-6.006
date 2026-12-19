# 从证明到哈希

[课程首页](../index.md) · [对应课程主题](../topics/arrays.md) · [个人复习](../review/index.md)

先找题面中对顺序、键范围和操作复杂度的限定。Session 2 原卷沿用 1-x 题号，下面照录。下文 C(n,k) 表示组合数，log 默认以 2 为底。

## Problem Set 0

[题面](../../ps0/originals/ps0-questions.pdf) · [解答](../../ps0/solutions/ps0-solutions.pdf)

- <a id="q-problem-set-0-0-1"></a>**0-1 集合运算**　取 i=0…4 得 A={i+C(5,i)}，B={3i | i∈{1,2,4,5}}。求交集、并集大小及 A−B 的大小。　[原题 p.1](../../ps0/originals/ps0-questions.pdf#page=1)
- <a id="q-problem-set-0-0-2"></a>**0-2 随机变量**　X 为抛公平硬币三次的正面数，Y 为两枚公平六面骰的点数积。求 X、Y、X+Y 的期望。　[原题 p.1](../../ps0/originals/ps0-questions.pdf#page=1)
- <a id="q-problem-set-0-0-3"></a>**0-3 模同余**　令 A=600/6，B=60 mod 42，分别判断二者模 2、3、4 是否同余。　[原题 p.1](../../ps0/originals/ps0-questions.pdf#page=1)
- <a id="q-problem-set-0-0-4"></a>**0-4 数列归纳**　对所有整数 n≥1，归纳证明前 n 个正整数的立方和为 [n(n+1)/2]²。　[原题 p.1](../../ps0/originals/ps0-questions.pdf#page=1)
- <a id="q-problem-set-0-0-5"></a>**0-5 连通图归纳**　用归纳法证明有 |V|−1 条边的连通无向图无环。　[原题 p.1](../../ps0/originals/ps0-questions.pdf#page=1)
- <a id="q-problem-set-0-0-6"></a>**0-6 最长连续递增段计数**　给非空正整数数组，统计长度达到全局最大的严格递增连续子数组有几段。按位置计数，元素相等会断开。原例 (1,3,4,2,7,5,6,9,8) 返回 2，最长的两段是 (1,3,4) 与 (5,6,9)。　[原题 p.1](../../ps0/originals/ps0-questions.pdf#page=1)

<details>
<summary>展开提示与对应讲次</summary>

- **0-1**　枚举有限集合并去重 → [第 1 讲 · 算法与证明](../topics/arrays.md#lec-1) · [解答 p.1](../../ps0/solutions/ps0-solutions.pdf#page=1)
- **0-2**　按事件计算概率，检查总和为 1 → [第 1 讲 · 算法与证明](../topics/arrays.md#lec-1) · [解答 p.1](../../ps0/solutions/ps0-solutions.pdf#page=1)
- **0-3**　先代入常数再处理逻辑关系 → [第 1 讲 · 算法与证明](../topics/arrays.md#lec-1) · [解答 p.1](../../ps0/solutions/ps0-solutions.pdf#page=1)
- **0-4**　写清起点与归纳步中新增的项 → [第 1 讲 · 算法与证明](../topics/arrays.md#lec-1) · [解答 p.1](../../ps0/solutions/ps0-solutions.pdf#page=1)
- **0-5**　删边或删点时证明较小实例仍满足归纳条件 → [第 1 讲 · 算法与证明](../topics/arrays.md#lec-1) · [解答 p.2](../../ps0/solutions/ps0-solutions.pdf#page=2)
- **0-6**　维护当前段长、历史最大值及并列次数 → [第 1 讲 · 算法与证明](../topics/arrays.md#lec-1) · [解答 p.2](../../ps0/solutions/ps0-solutions.pdf#page=2)

</details>

## Problem Session 1

[题面](../../ps0/problem-session/session1-questions.pdf) · [解答](../../ps0/problem-session/session1-solutions.pdf)

- <a id="q-problem-session-1-1-1"></a>**1-1 Asymptotic behavior of functions**　将下列两组函数分别按增长率从慢到快排列，前者须为后者的 O，同阶函数用花括号分组。　[原题 p.1](../../ps0/problem-session/session1-questions.pdf#page=1)
  - (a) `(log n)^2019, n² log(n^2019), n³, 2.019^n, n log n`
  - (d) `2^n, n³, C(n,n/2), n!, C(n,3)`
- <a id="q-problem-session-1-1-2"></a>**1-2 序列两端操作**　只用常数时间的首尾插删，实现 O(1) 首尾互换和 O(k) 将前 k 项原序移到末尾。　[原题 p.1](../../ps0/problem-session/session1-questions.pdf#page=1)
- <a id="q-problem-session-1-1-3"></a>**1-3 Double-Ended Sequence Operations**　为 n 项序列设计 O(n) 空间结构，按下标读取最坏 O(1)，两端插入、删除均摊 O(1)。　[原题 p.2](../../ps0/problem-session/session1-questions.pdf#page=2)
- <a id="q-problem-session-1-1-4"></a>**1-4 Jen & Berry’s**　给按排队顺序以单链表连接的 2n 名学生，保持前 n 人不动，原地反转后 n 人。不新建节点，限 O(n) 时间、常数额外空间。　[原题 p.2](../../ps0/problem-session/session1-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **1-1**　先化简幂和对数 → [第 1 讲 · 算法与证明](../topics/arrays.md#lec-1) · [解答 p.1](../../ps0/problem-session/session1-solutions.pdf#page=1)
- **1-2**　把交换与旋转拆成首尾操作 → [第 2 讲 · 序列接口](../topics/arrays.md#lec-2) · [解答 p.2](../../ps0/problem-session/session1-solutions.pdf#page=2)
- **1-3**　双栈再平衡时避免在两端来回搬动整个序列 → [第 2 讲 · 序列接口](../topics/arrays.md#lec-2) · [解答 p.3](../../ps0/problem-session/session1-solutions.pdf#page=3)
- **1-4**　定位后半段，反转链表时先保存后继 → [第 2 讲 · 序列接口](../topics/arrays.md#lec-2) · [解答 p.4](../../ps0/problem-session/session1-solutions.pdf#page=4)

</details>

## Problem Set 1

[题面](../../ps1/originals/ps1-questions.pdf) · [解答](../../ps1/solutions/ps1-solutions.pdf)

- <a id="q-problem-set-1-1-1"></a>**1-1 Asymptotic behavior of functions**　给原卷每组五个函数按大 O 非降序排列，圈出同阶组。未标底的 log 取底 2，连幂从右结合。　[原题 p.1](../../ps1/originals/ps1-questions.pdf#page=1)
  - (a) `log(n^n), (log n)^n, log(n^6006), (log n)^6006, log log(6006n)`
  - (b) `2^n, 6006^n, 2^(6006^n), 6006^(2^n), 6006^(n²)`
  - (c) `n^n, C(n,n−6), (6n)!, C(n,n/6), n⁶`
  - (d) `n^(n+4)+n!, n^(7√n), 4^(3n log n), 7^(n²), n^(12+1/n)`
- <a id="q-problem-set-1-1-2"></a>**1-2 子序列操作**　仅用线性建表、按位插删各 O(log n) 的序列接口（删除返回被删项），反转 [i,i+k) 或将其原序移到原下标 j 的元素前。j 在段外，两操作各 O(k log n)。　[原题 p.2](../../ps1/originals/ps1-questions.pdf#page=2)
- <a id="q-problem-set-1-1-3"></a>**1-3 Binder Bookmarks**　A 书签始终在 B 前。从迭代器线性建册，O(n) 将书签放在第 i 与 i+1 页之间，移动操作前两枚书签均已放好，常数时间随机读页、挪书签一页、把一枚书签前的页移到另一枚前。注明最坏或均摊界。　[原题 p.2](../../ps1/originals/ps1-questions.pdf#page=2)
- <a id="q-problem-set-1-1-4"></a>**1-4 Doubly Linked List**　双链表存首尾且不存长度。实现两端插删、给定两节点截出含端点的新链、在指定节点后接入另一整链并清空来源，各 O(1)。　[原题 p.3](../../ps1/originals/ps1-questions.pdf#page=3)

<details>
<summary>展开提示与对应讲次</summary>

- **1-1**　区分同阶与严格更快 → [第 1 讲 · 算法与证明](../topics/arrays.md#lec-1) · [解答 p.1](../../ps1/solutions/ps1-solutions.pdf#page=1)
- **1-2**　交换两端并缩小待反转的区间 → [第 2 讲 · 序列接口](../topics/arrays.md#lec-2) · [解答 p.3](../../ps1/solutions/ps1-solutions.pdf#page=3)
- **1-3**　从翻页和书签的访问代价反推分段方式 → [第 2 讲 · 序列接口](../topics/arrays.md#lec-2) · [解答 p.5](../../ps1/solutions/ps1-solutions.pdf#page=5)
- **1-4**　移动一段时核对两头的前驱和后继 → [第 2 讲 · 序列接口](../topics/arrays.md#lec-2) · [解答 p.7](../../ps1/solutions/ps1-solutions.pdf#page=7)

</details>

## Problem Session 2

[题面](../../ps1/problem-session/session2-questions.pdf) · [解答](../../ps1/problem-session/session2-solutions.pdf)

- <a id="q-problem-session-2-1-1"></a>**1-1 Solving recurrences**　T(1)=Θ(1)，用递归树和主定理求最紧上下界。三式分别为 T(n)=2T(n/2)+O(√n)、T(n)=8T(n/4)+O(n√n)、T(n)=T(n/3)+T(n/4)+Θ(n)。末式已知 T 严格递增。　[原题 p.1](../../ps1/problem-session/session2-questions.pdf#page=1)
- <a id="q-problem-session-2-1-2"></a>**1-2 Stone Searching**　未知正整数 k 没有上界，每次询问 i 只能得知 k 是否严格大于 i。用 O(log k) 次询问找出 k。　[原题 p.1](../../ps1/problem-session/session2-questions.pdf#page=1)
- <a id="q-problem-session-2-1-3"></a>**1-3 Collage Collating**　图层有唯一 ID。空建 O(1)，顶部新增和按底到顶列出全部 ID 各 O(n)，将 x 移到紧贴 y 下方 O(log n)，均为最坏界。　[原题 p.1](../../ps1/problem-session/session2-questions.pdf#page=1)
- <a id="q-problem-session-2-1-4"></a>**1-4 Brick Blowing**　从西到东给出 n 栋房的砖数。每次吹倒目标及以东所有砖更少的房，求每个目标的倒塌数。先手算 `[34,57,70,19,48,2,94,7,63,75]`。仅一处相邻下降时 O(n)，一般 O(n log n)。　[原题 p.2](../../ps1/problem-session/session2-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **1-1**　主定理不适用时直接展开 → [第 3 讲 · 排序与递归](../topics/arrays.md#lec-3) · [解答 p.1](../../ps1/problem-session/session2-solutions.pdf#page=1)
- **1-2**　未知上界先倍增再二分 → [第 3 讲 · 排序与递归](../topics/arrays.md#lec-3) · [解答 p.2](../../ps1/problem-session/session2-solutions.pdf#page=2)
- **1-3**　把展示次序与按标识查找分开 → [第 3 讲 · 排序与递归](../topics/arrays.md#lec-3) · [解答 p.3](../../ps1/problem-session/session2-solutions.pdf#page=3)
- **1-4**　归并两个有序段时同步累计跨段贡献 → [第 3 讲 · 排序与递归](../topics/arrays.md#lec-3) · [解答 p.4](../../ps1/problem-session/session2-solutions.pdf#page=4)

</details>

## Problem Set 2

[题面](../../ps2/originals/ps2-questions.pdf) · [解答](../../ps2/solutions/ps2-solutions.pdf)

- <a id="q-problem-set-2-2-1"></a>**2-1 Solving recurrences**　T(1)=Θ(1)，求四式允许的最紧上下界。前三式 T(n)=4T(n/2)+O(n)、T(n)=3T(n/√2)+O(n⁴)、T(n)=2T(n/2)+5n log n 各用递归树和主定理，末式 T(n)=T(n−2)+Θ(n) 用代入法。　[原题 p.1](../../ps2/originals/ps2-questions.pdf#page=1)
- <a id="q-problem-set-2-2-2"></a>**2-2 Sorting Sorts**　在选择、插入、归并中选最快者并论证。分别考虑常数读但写耗 Θ(n log n) 且须原地、比较耗 Θ(log n)、有序数组经 log log n 次相邻交换。　[原题 p.1](../../ps2/originals/ps2-questions.pdf#page=1)
- <a id="q-problem-set-2-2-3"></a>**2-3 Friend Finder**　长 n 公里的岛上可瞬移并获知目标在南或北。目标离较近端 k 公里，未知靠哪端，要求访问 O(log k) 处定位至整数公里。　[原题 p.2](../../ps2/originals/ps2-questions.pdf#page=2)
- <a id="q-problem-set-2-2-4"></a>**2-4 MixBookTube.tv Chat**　固定 n 名观众，ID 互异，以下均为最坏界。建聊天室 O(n log n)，发言 O(log n)，读最近 k 条有效消息 O(k)，不足 k 条时全返。封禁并删该人全部 m 条消息 O(m+log n)，封禁后禁止发言。　[原题 p.2](../../ps2/originals/ps2-questions.pdf#page=2)
- <a id="q-problem-set-2-2-5"></a>**2-5 Beaver Bookings**　将 n 个报告时段 [s,t) 转为按起点递增、互不重叠的正用房量分段，恰好满足同时需求，相接等量段合并。每段返回 (房间数,起点,终点)。合并两份已有安排用时与两表总段数成线性，从 n 个请求构建 O(n log n)。原例请求为 (2,3)、(4,10)、(2,8)、(6,9)、(0,1)、(1,12)、(13,14)。　[原题 p.3](../../ps2/originals/ps2-questions.pdf#page=3)

<details>
<summary>展开提示与对应讲次</summary>

- **2-1**　比较每层工作量和树高 → [第 3 讲 · 排序与递归](../topics/arrays.md#lec-3) · [解答 p.1](../../ps2/solutions/ps2-solutions.pdf#page=1)
- **2-2**　按原地、稳定及最坏时间筛选算法 → [第 3 讲 · 排序与递归](../topics/arrays.md#lec-3) · [解答 p.3](../../ps2/solutions/ps2-solutions.pdf#page=3)
- **2-3**　从两端交替扩大搜索范围 → [第 3 讲 · 排序与递归](../topics/arrays.md#lec-3) · [解答 p.4](../../ps2/solutions/ps2-solutions.pdf#page=4)
- **2-4**　同时支持聊天顺序和按用户查找 → [第 2 讲 · 序列接口](../topics/arrays.md#lec-2) · [解答 p.5](../../ps2/solutions/ps2-solutions.pdf#page=5)
- **2-5**　按时间边界合并分段预订量，相邻相同段可合并 → [第 3 讲 · 排序与递归](../topics/arrays.md#lec-3) · [解答 p.6](../../ps2/solutions/ps2-solutions.pdf#page=6)

</details>

## Problem Session 3

[题面](../../ps2/problem-session/session3-questions.pdf) · [解答](../../ps2/problem-session/session3-solutions.pdf)

- <a id="q-problem-session-3-3-1"></a>**3-1 Hash It Out**　顺次插入 67、13、49、24、40、33、58，按 (11k+4) mod 9 分桶，碰撞时追加至链尾，画出最终表。　[原题 p.1](../../ps2/problem-session/session3-questions.pdf#page=1)
- <a id="q-problem-session-3-3-2"></a>**3-2 Hash Sequence**　仅用哈希表的集合接口实现序列，建表和中间插删期望 O(n)，按位读写期望 O(1)，两端插删均摊期望 O(1)。　[原题 p.1](../../ps2/problem-session/session3-questions.pdf#page=1)
- <a id="q-problem-session-3-3-3"></a>**3-3 Critter sort**　分别按 [−n,n] 内物种号、至多 10⌈lg n⌉ 个英文字母的名字、小于 n² 的正场数、胜场与场数之比高效排序。　[原题 p.1](../../ps2/problem-session/session3-questions.pdf#page=1)
- <a id="q-problem-session-3-3-4"></a>**3-4 College Construction**　给占 Θ(n) 个机器字的边长集合，从 n 种正整数边长选两立方体叠放，期望 O(n) 判断总高能否为 h。若不能且 h=600n⁶，最坏 O(n) 返回不超高且最高的一对。　[原题 p.2](../../ps2/problem-session/session3-questions.pdf#page=2)
- <a id="q-problem-session-3-3-5"></a>**3-5 Po-k-er Hands**　已知由 n 个小写英文字母组成的牌堆 D，从 0…n−1 中均匀抽切点 i，将前 i 张原序移到底部，取前 k 张按字母排序。原例 D=abcdbc、i=2、k=4 得 bccd。线性预处理后常数时间比较两切点的手牌，另在线性时间找最常见手牌，并列取字典序最小，注明最坏、均摊或期望界。　[原题 p.2](../../ps2/problem-session/session3-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **3-1**　追踪冲突链 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.1](../../ps2/problem-session/session3-solutions.pdf#page=1)
- **3-2**　用起点偏移表示双端索引 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.1](../../ps2/problem-session/session3-solutions.pdf#page=1)
- **3-3**　键域和机器字长度决定排序方式 → [第 5 讲 · 线性排序](../topics/arrays.md#lec-5) · [解答 p.2](../../ps2/problem-session/session3-solutions.pdf#page=2)
- **3-4**　精确和查补数，接近上限时利用排序 → [第 5 讲 · 线性排序](../topics/arrays.md#lec-5) · [解答 p.4](../../ps2/problem-session/session3-solutions.pdf#page=4)
- **3-5**　固定字母表用频次表示窗口 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.5](../../ps2/problem-session/session3-solutions.pdf#page=5)

</details>

## Problem Set 3

[题面](../../ps3/originals/ps3-questions.pdf) · [解答](../../ps3/solutions/ps3-solutions.pdf)

- <a id="q-problem-set-3-3-1"></a>**3-1 Hash Practice**　将 47、61、36、52、56、33、92 按 (10k+4) mod 7 插入七槽表，碰撞时追加至链尾，画出最终表。再求先模 c 再模 7 时无冲突的最小正整数 c。　[原题 p.1](../../ps3/originals/ps3-questions.pdf#page=1)
- <a id="q-problem-set-3-3-2"></a>**3-2 Dorm Hashing**　2n 人分 n 间宿舍。先公布函数族，两人选不同正 ID（均小于 u，u 远大于 2n），再均匀抽哈希函数。逐族证明能否确保同房，若不能求最大同房概率。　[原题 p.1](../../ps3/originals/ps3-questions.pdf#page=1)
  - (a) `(ak+b) mod n`，1≤a<n，0≤b<n。
  - (b) `(⌊kn/u⌋+a) mod n`，0≤a<u。
  - (c) `((ak+b) mod p) mod n`，p 为固定素数且 p>u，1≤a<p，0≤b<p。
- <a id="q-problem-set-3-3-3"></a>**3-3 The Cold is Not Bothersome Anyway**　分别按长 16⌈log₄√n⌉ 的 ASCII 编号、至多 80 万年的整数年龄、[0,4] 内 m/n³ 形式的厚度、只能常数时间两两比较的记忆力排序，并说明效率。　[原题 p.2](../../ps3/originals/ps3-questions.pdf#page=2)
- <a id="q-problem-set-3-3-4"></a>**3-4 Pushing Paper**　按从左到右的顺序给 n 个箱子的纸量，均为互异正整数，判断能否找到不同两箱之和为 r 且 |i−j|<n/10。一般要求期望 O(n)，r<n² 时要求最坏 O(n)。　[原题 p.2](../../ps3/originals/ps3-questions.pdf#page=2)
- <a id="q-problem-set-3-3-5"></a>**3-5 Anagram Archaeology**　给定文本 T 和固定长度 0<k<|T|，全部字符串仅含 a 到 z，统计各长 k 模式的乱序匹配连续窗口数，允许重叠。预处理 O(|T|)，单查 O(k)，n 次总计 O(|T|+nk)，按模式输入顺序返回计数数组。原例 T=esleastealaslatet、模式 tesla，共有 least、steal、slate 三个匹配。　[原题 p.3](../../ps3/originals/ps3-questions.pdf#page=3)

<details>
<summary>展开提示与对应讲次</summary>

- **3-1**　逐键计算桶号 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.1](../../ps3/solutions/ps3-solutions.pdf#page=1)
- **3-2**　构造必碰撞键对，再与通用哈希的概率界比较 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.2](../../ps3/solutions/ps3-solutions.pdf#page=2)
- **3-3**　判断字符串能否装入常数个机器字 → [第 5 讲 · 线性排序](../topics/arrays.md#lec-5) · [解答 p.4](../../ps3/solutions/ps3-solutions.pdf#page=4)
- **3-4**　补数查找同时检查两箱间距 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.5](../../ps3/solutions/ps3-solutions.pdf#page=5)
- **3-5**　滑动窗口更新字母计数向量并按向量查频次 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.6](../../ps3/solutions/ps3-solutions.pdf#page=6)

</details>
