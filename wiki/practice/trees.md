# 树与优先队列

[课程首页](../index.md) · [对应课程主题](../topics/trees.md) · [个人复习](../review/index.md)

树记作 `根(左,右)`，∅ 表示空子树，下标从 0 起。每题额外写一行，说明修改后需要更新哪些节点。用[早期错题](../review/early.md)核对旋转、删除和合并。

## Problem Session 4

[题面](../../ps3/problem-session/session4-questions.pdf) · [解答](../../ps3/problem-session/session4-solutions.pdf)

- <a id="q-problem-session-4-4-1"></a>**4-1 Sequence Rotations**　给序列 AVL 树 `6(4(11(3(2,∅),1),5(9,∅)),12(7,10(8,∅)))`，删除下标 8 的元素，画出每次旋转后的树。节点上的数是值。　[原题 p.1](../../ps3/problem-session/session4-questions.pdf#page=1)
- <a id="q-problem-session-4-4-2"></a>**4-2 Fick Nury**　只读 n 份姓名与带符号意见，按绝对值取最强的 log n 人，并列任意。先限 O(n) 时间，再限 O(log n) 可写空间和 O(n log log n) 时间。　[原题 p.1](../../ps3/problem-session/session4-questions.pdf#page=1)
- <a id="q-problem-session-4-4-3"></a>**4-3 SCLR**　拍卖 k 本书，每个 ID 竞买一本。新增和上下调价 O(log n)，查询前 k 高出价总收入 O(1)。注明各时间界类型。　[原题 p.2](../../ps3/problem-session/session4-questions.pdf#page=2)
- <a id="q-problem-session-4-4-4"></a>**4-4 Receiver Roster**　按比赛和球衣号录入、更正或清除得分，按参赛场次的场均分返回第 k 高者的球衣号。各操作最坏 O(log n)，n 为比赛数，始终多于队员人数。　[原题 p.2](../../ps3/problem-session/session4-questions.pdf#page=2)
- <a id="q-problem-session-4-4-5"></a>**4-5 Warming Weather**　动态记录测温，查询闭日期区间的最高温，n 个不同日期下两操作最坏 O(log n)。区间内无记录返回 None。　[原题 p.3](../../ps3/problem-session/session4-questions.pdf#page=3)
  - 在以日期为键的 AVL 树上，O(1) 从孩子信息更新子树最高温、最早和最晚日期。
  - 若子树在区间内外都含记录，称为部分重叠。证明任一按日期排序的二叉搜索树中，至多一个节点的左右子树均部分重叠。
  - 给出递归查询，部分重叠时耗时 O(子树高度)，其余情形 O(1)。

<details>
<summary>展开提示与对应讲次</summary>

- **4-1**　旋转前后核对中序顺序 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.1](../../ps3/problem-session/session4-solutions.pdf#page=1)
- **4-2**　用最大优先队列按需取人 → [第 8 讲 · 二叉堆](../topics/trees.md#lec-8) · [解答 p.2](../../ps3/problem-session/session4-solutions.pdf#page=2)
- **4-3**　查竞价者 ID 与按出价排序需要不同索引 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.3](../../ps3/problem-session/session4-solutions.pdf#page=3)
- **4-4**　怎样在修改一场记录后更新场均分排名？ → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.4](../../ps3/problem-session/session4-solutions.pdf#page=4)
- **4-5**　把气温查询拆成子树可维护的信息 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.5](../../ps3/problem-session/session4-solutions.pdf#page=5)

</details>

## Problem Set 4

[题面](../../ps4/originals/ps4-questions.pdf) · [解答](../../ps4/solutions/ps4-solutions.pdf)

- <a id="q-problem-set-4-4-1"></a>**4-1 Binary Tree Practice**　在搜索树 `47(16(3,37(35(28,∅),∅)),84(64(49,∅),86(∅,88)))` 标出失衡点和偏斜值。依次插 2、删 49、删 35、插 85、删 84，逐步画图，期间禁用旋转。再从原树对每个失衡点分别尝试左右旋，判断全树是否平衡。　[原题 p.1](../../ps4/originals/ps4-questions.pdf#page=1)
- <a id="q-problem-set-4-4-2"></a>**4-2 Heap Practice**　把 `[4,12,8,21,14,9,17]`、`[701,253,24,229,17,22]`、`[2,9,13,8,0,2]`、`[1,3,6,5,4,9,7]` 分别画成完全二叉树，判断大根堆、小根堆或均非。均非时仅交换父子转成小根堆，逐步画出交换。　[原题 p.2](../../ps4/originals/ps4-questions.pdf#page=2)
- <a id="q-problem-set-4-4-3"></a>**4-3 Gardening Contest**　给 n 个花园的编号与分数，O(n+k log n) 返回前 k 名编号，并列任意。若已给大根堆，按输出规模线性列出分数严格大于 x 的编号。　[原题 p.2](../../ps4/originals/ps4-questions.pdf#page=2)
- <a id="q-problem-set-4-4-4"></a>**4-4 Solar Supply**　n 座电站有容量，线性初始化。每栋楼须由一家余量足够的站供电或报告失败，通断电各 O(log n)，列出某站 k 名客户 O(k)。说明时间界类型。　[原题 p.3](../../ps4/originals/ps4-questions.pdf#page=3)
- <a id="q-problem-set-4-4-5"></a>**4-5 Robot Wrangling**　n 个关节各有 4×4 局部变换矩阵，按 M₀·M₁·…·Mₙ₋₁ 顺序相乘得整体变换。初始化 O(n)，替换一个 O(log n)，查整体 O(1)。　[原题 p.3](../../ps4/originals/ps4-questions.pdf#page=3)
- <a id="q-problem-set-4-4-6"></a>**4-6 Pizza Optimization**　半径 z 可装入一个机器字，n 个配料点坐标互异，坐标与分值均为 [−z,z] 中的整数，选 (x,y) 累加横纵坐标分别不超过 x、y 的点，保证有正分方案。最坏 O(n log n) 返回最优坐标及总分，另须证明任一非零得分都能在某个 (xᵢ,yⱼ) 取得。为集合 AVL 增加最坏 O(1) 查询，返回使所有键≤k 的值之和最大的现有键 k 及该和，保持其他操作时间界。　[原题 p.4](../../ps4/originals/ps4-questions.pdf#page=4)

<details>
<summary>展开提示与对应讲次</summary>

- **4-1**　检查失衡方向与单双旋 → [第 6 讲 · 二叉树](../topics/trees.md#lec-6) · [解答 p.1](../../ps4/solutions/ps4-solutions.pdf#page=1)
- **4-2**　逐对检查父子堆序 → [第 8 讲 · 二叉堆](../topics/trees.md#lec-8) · [解答 p.5](../../ps4/solutions/ps4-solutions.pdf#page=5)
- **4-3**　利用堆序剪去整棵不达阈值的子树 → [第 8 讲 · 二叉堆](../topics/trees.md#lec-8) · [解答 p.6](../../ps4/solutions/ps4-solutions.pdf#page=6)
- **4-4**　分配后更新供电站剩余容量的优先级 → [第 8 讲 · 二叉堆](../topics/trees.md#lec-8) · [解答 p.7](../../ps4/solutions/ps4-solutions.pdf#page=7)
- **4-5**　缓存子树的有序矩阵积 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.9](../../ps4/solutions/ps4-solutions.pdf#page=9)
- **4-6**　按横坐标扫描，在纵坐标树中维护增广值 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.10](../../ps4/solutions/ps4-solutions.pdf#page=10)

</details>
