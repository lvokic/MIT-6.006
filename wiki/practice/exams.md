# 三次测验、复习卷与期末

[课程首页](../index.md) · [对应课程主题](../topics/complexity.md) · [个人复习](../review/index.md)

建议先独立完成同一组 Review，再计时做 Quiz。省略填写姓名等行政小题。按[树](../topics/trees.md)、[图](../topics/graphs.md)和[动态规划](../topics/dp.md)定位错误来源。期末卷为 MIT 在线资料。

## Quiz 1 Review

[题面](../../quiz1/originals/quiz1-review-questions.pdf) · [解答](../../quiz1/solutions/quiz1-review-solutions.pdf)

- <a id="q-quiz-1-review-1"></a>**1 Restaurant Lineup (S19 Q1)**　顾客姓名唯一，按先来先服务。空建、尾部加入、按姓名退出、移除并返回队首各 O(1)，说明最坏、均摊或期望界。　[原题 p.4](../../quiz1/originals/quiz1-review-questions.pdf#page=4)
- <a id="q-quiz-1-review-2"></a>**2 Rainy Research (S19 Q1)**　动态加入雨量、纬度、时刻三元组。查指定纬度从 t 起含 t 的最大雨量，无记录为零。空建、记录和查询均要求最坏 O(log n)。　[原题 p.4](../../quiz1/originals/quiz1-review-questions.pdf#page=4)

<details>
<summary>展开提示与对应讲次</summary>

- **1**　按顺序维护等待队列，定位离队者 → [第 2 讲 · 序列接口](../topics/arrays.md#lec-2) · [解答 p.4](../../quiz1/solutions/quiz1-review-solutions.pdf#page=4)
- **2**　以纬度为外层索引，再维护内层降水记录 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.5](../../quiz1/solutions/quiz1-review-solutions.pdf#page=5)

</details>

## Quiz 1

[题面](../../quiz1/originals/quiz1-questions.pdf) · [解答](../../quiz1/solutions/quiz1-solutions.pdf)

- <a id="q-quiz-1-2"></a>**2 Frequentest**　正整数数组长 n、最大值 k。两种方法均先扫描求 k，随后一种遍历输入把见过的键在随机通用哈希表中的计数置零，另一种向空动态数组追加 k+1 个零。两者再逐项累加计数并更新众数候选，分别用 n、k 给出最坏及期望时间。　[原题 p.3](../../quiz1/originals/quiz1-questions.pdf#page=3)
- <a id="q-quiz-1-3"></a>**3 Haphazard Heap**　十个互异整数按 A…J 存成小根堆。分别列出可能存放最小、第三小和最大键的所有位置。　[原题 p.4](../../quiz1/originals/quiz1-questions.pdf#page=4)
- <a id="q-quiz-1-4"></a>**4 Transforming Trees**　根 93，左右孩子 85、38，85 的孩子 23、63，38 的孩子 11、13，23 另有左孩子 17。先作大根堆，写删最大值前后数组。再从原树作序列 AVL，删除下标 3 后按遍历序列出叶子值。　[原题 p.5](../../quiz1/originals/quiz1-questions.pdf#page=5)
- <a id="q-quiz-1-5"></a>**5 Sorting Sock**　为 n 名学生分别按朋友数、只能比较的书重、可常数时间找任意组最勇者的勇气、前 3⌈log n⌉+4 代魔法祖先数排序，选最快算法并说明理由。　[原题 p.6](../../quiz1/originals/quiz1-questions.pdf#page=6)
- <a id="q-quiz-1-6"></a>**6 Triple Sum**　三个数组各有 n 个整数，是否可各取一个使总和为零？要求 O(n²)，注明时间界类型。　[原题 p.8](../../quiz1/originals/quiz1-questions.pdf#page=8)
- <a id="q-quiz-1-7"></a>**7 Where Am i?**　给 n 节点序列 AVL 中某节点的指针，可读父子、高度、子树大小。O(log n) 返回它从零起算的中序下标。　[原题 p.9](../../quiz1/originals/quiz1-questions.pdf#page=9)
- <a id="q-quiz-1-8"></a>**8 Methane Menace**　初始 n 管各一孔。按管号和位置报孔，每次从全局距离最小的同管孔对中修一个，无同管对时任选。初始化 O(n)，有 k 个未修孔时报孔、修补各 O(log k)。　[原题 p.10](../../quiz1/originals/quiz1-questions.pdf#page=10)
- <a id="q-quiz-1-9"></a>**9 Vapor Invite**　n 名用户 ID 互异且初始活跃。返回只含活跃用户且人数最多的闭 ID 区间，缺号不影响。最坏建表 O(n log n)、翻转一人 O(log n)、查询 O(1)。　[原题 p.11](../../quiz1/originals/quiz1-questions.pdf#page=11)

<details>
<summary>展开提示与对应讲次</summary>

- **2**　分别按数组长度 n、最大键 k 计算直接寻址与哈希计数的最坏和期望代价 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.3](../../quiz1/solutions/quiz1-solutions.pdf#page=3)
- **3**　从堆序推出哪些位置可能包含小元素 → [第 8 讲 · 二叉堆](../topics/trees.md#lec-8) · [解答 p.4](../../quiz1/solutions/quiz1-solutions.pdf#page=4)
- **4**　重建后检查父子关系与顺序 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.5](../../quiz1/solutions/quiz1-solutions.pdf#page=5)
- **5**　逐项区分可读键、比较和选极值 → [第 5 讲 · 线性排序](../topics/arrays.md#lec-5) · [解答 p.6](../../quiz1/solutions/quiz1-solutions.pdf#page=6)
- **6**　把第三项改写为补数查询 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.8](../../quiz1/solutions/quiz1-solutions.pdf#page=8)
- **7**　从节点向上累计中序排名 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.9](../../quiz1/solutions/quiz1-solutions.pdf#page=9)
- **8**　删除孔洞后重接左右邻居的间距 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.10](../../quiz1/solutions/quiz1-solutions.pdf#page=10)
- **9**　合并活跃前缀、后缀和最佳段 → [第 7 讲 · AVL](../topics/trees.md#lec-7) · [解答 p.11](../../quiz1/solutions/quiz1-solutions.pdf#page=11)

</details>

## Quiz 2 Review

[题面](../../quiz2/originals/quiz2-review-questions.pdf) · [解答](../../quiz2/solutions/quiz2-review-solutions.pdf)

- <a id="q-quiz-2-review-1"></a>**1 Counting Blobs (S18 Quiz 2)**　给 n×m 黑白像素图，白格共享边才直接相连。O(nm) 统计白色连通块数。　[原题 p.2](../../quiz2/originals/quiz2-review-questions.pdf#page=2)
- <a id="q-quiz-2-review-2"></a>**2 Unicycles (S18 Quiz 2)**　连通无向图有正整数边权，边数等于顶点数。O(|V|) 返回 s 到 t 的最小权路径。　[原题 p.2](../../quiz2/originals/quiz2-review-questions.pdf#page=2)
- <a id="q-quiz-2-review-3"></a>**3 Doh!-nut (S18 Quiz 2)**　n 地点以双向路连接，每点至多五条路。给各路长度、工作地 p、家 h 和 d 家店的位置。从 p 到 h 途中须避开任一甜甜圈店的路网距离 k 以内区域。O(n log n) 找最短合规路线或判无解。　[原题 p.2](../../quiz2/originals/quiz2-review-questions.pdf#page=2)
- <a id="q-quiz-2-review-4"></a>**4 Long Shortest Paths**　有向图边权为任意整数，O(|V|³) 求 s 到 t 至少经过 |V| 条边的路径最小权重。允许重复经过点。　[原题 p.2](../../quiz2/originals/quiz2-review-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **1**　按像素邻接规则数连通块 → [第 10 讲 · DFS](../topics/graphs.md#lec-10) · [解答 p.2](../../quiz2/solutions/quiz2-review-solutions.pdf#page=2)
- **2**　利用树上简单路径唯一性处理额外环 → [第 10 讲 · DFS](../topics/graphs.md#lec-10) · [解答 p.2](../../quiz2/solutions/quiz2-review-solutions.pdf#page=2)
- **3**　多源求最近甜甜圈店的距离，删去禁区，再求回家最短路 → [第 13 讲 · Dijkstra](../topics/graphs.md#lec-13) · [解答 p.3](../../quiz2/solutions/quiz2-review-solutions.pdf#page=3)
- **4**　先算恰好走 V 条边能到各点的最小权重，再拼接不限边数的最短后缀 → [第 12 讲 · Bellman–Ford](../topics/graphs.md#lec-12) · [解答 p.3](../../quiz2/solutions/quiz2-review-solutions.pdf#page=3)

</details>

## Quiz 2

[题面](../../quiz2/originals/quiz2-questions.pdf) · [解答](../../quiz2/solutions/quiz2-solutions.pdf)

- <a id="q-quiz-2-2"></a>**2 Exact Edges**　给有正负边的有向图及顶点 v，求含 v 且恰好 k 条边的最小权环或报告不存在。可重复点和边，限 O(k|E|)。　[原题 p.3](../../quiz2/originals/quiz2-questions.pdf#page=3)
- <a id="q-quiz-2-3"></a>**3 Color Cost**　连通无向图边权为正，边染红绿蓝之一。总费用为边权和加上每次相邻边换色的固定正费用 w。原例蓝、红、蓝三段的额外费用为 2w。高效返回从 s 到 t 总费用最小的路径，原卷按效率评分，未指定时间界。　[原题 p.4](../../quiz2/originals/quiz2-questions.pdf#page=4)
- <a id="q-quiz-2-4"></a>**4 Orkscapade**　n 城、3n 条双向路，共 k 名守军且每城至少一名。O(k) 返回从家到指定城沿途遇到守军总数最少的路径。　[原题 p.5](../../quiz2/originals/quiz2-questions.pdf#page=5)
- <a id="q-quiz-2-5"></a>**5 Count Cycles**　简单有向带权图中每点至多能被一个简单负环到达。O(|V|³) 求简单负环总数。　[原题 p.6](../../quiz2/originals/quiz2-questions.pdf#page=6)
- <a id="q-quiz-2-6"></a>**6 Bellham’s Fjord**　n 个地点各有整数海拔 h(x)，O(n) 条单行路。路 x→y 的整数耗电 J(x,y) 可为负（发电），且 J(x,y)>mg(h(y)−h(x))，m 是车重对应的质量，g 是重力加速度。容量 b>2n·max|J|，初电量 ⌊b/2⌋，O(n log n) 求从 s 到 t 的最大剩余电量。　[原题 p.7](../../quiz2/originals/quiz2-questions.pdf#page=7)

<details>
<summary>展开提示与对应讲次</summary>

- **2**　固定边数的层间转移不能随意继承上一层 → [第 12 讲 · Bellman–Ford](../topics/graphs.md#lec-12) · [解答 p.3](../../quiz2/solutions/quiz2-solutions.pdf#page=3)
- **3**　颜色加入顶点状态，换色时收费 → [第 13 讲 · Dijkstra](../topics/graphs.md#lec-13) · [解答 p.4](../../quiz2/solutions/quiz2-solutions.pdf#page=4)
- **4**　用链把经过地点的代价拆成多步 → [第 9 讲 · BFS](../topics/graphs.md#lec-9) · [解答 p.5](../../quiz2/solutions/quiz2-solutions.pdf#page=5)
- **5**　利用题设特殊图结构，从负环影响区域计数，不能推广到任意图 → [第 12 讲 · Bellman–Ford](../topics/graphs.md#lec-12) · [解答 p.6](../../quiz2/solutions/quiz2-solutions.pdf#page=6)
- **6**　把道路的收益和消耗统一成带符号的权重 → [第 14 讲 · Johnson](../topics/graphs.md#lec-14) · [解答 p.7](../../quiz2/solutions/quiz2-solutions.pdf#page=7)

</details>

## Quiz 3 Review

[题面](../../quiz3/originals/quiz3-review-questions.pdf) · [解答](../../quiz3/solutions/quiz3-review-solutions.pdf)

- <a id="q-quiz-3-review-1"></a>**1 Future Investing (adapted from S18 PS9)**　已知未来 n 天的中奖号码和每日正整数奖金 L(i)。每天可买一张中奖彩票或跳过，任意连续七天内最多买两次。O(n) 返回可得的最大总奖金。　[原题 p.2](../../quiz3/originals/quiz3-review-questions.pdf#page=2)
- <a id="q-quiz-3-review-2"></a>**2 Oh Charlie, Where Art Thou? (adapted from S18 PS9)**　三条 DNA 序列等长 n。能否把孩子全部位置分为两条等长子序列，分别是父母对应序列的子序列？O(n⁴) 判定。原例父母分别为 AATT 和 CCGG，分别测试孩子为 CATG 和 AGTC 的情形。　[原题 p.2](../../quiz3/originals/quiz3-review-questions.pdf#page=2)
- <a id="q-quiz-3-review-3"></a>**3 Sweet Tapas (adapted from S18 Final)**　给 n 个非负整数三元组 (vᵢ,cᵢ,sᵢ)，分别表示菜品体积、热量和甜品标志（甜品为 1，其余为 0）。每道至多点一次。总热量≤k，甜品数恰为 s，且 s<n。O(nks) 返回最大总体积。　[原题 p.2](../../quiz3/originals/quiz3-review-questions.pdf#page=2)
- <a id="q-quiz-3-review-4"></a>**4 Gokemon Po (adapted from S18 Final)**　从首只怪物所在地出发，必须依次获得 n 只。第 i 只可花 cᵢ 原地购买，也可在它所在地免费捕获。从第 i 只所在地到第 j 只所在地的最低车费为 s(i,j)。给全部正整数价格和车费，O(n²) 求最小总花费。　[原题 p.2](../../quiz3/originals/quiz3-review-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **1**　对照下一次允许购买的日期与[最近六天的购买记录](../review/future-investing.md) → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.2](../../quiz3/solutions/quiz3-review-solutions.pdf#page=2)
- **2**　对照三条 DNA 序列定义进度 → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.3](../../quiz3/solutions/quiz3-review-solutions.pdf#page=3)
- **3**　预算和菜品条件同时约束选择 → [第 18 讲 · 伪多项式](../topics/dp.md#lec-18) · [解答 p.4](../../quiz3/solutions/quiz3-review-solutions.pdf#page=4)
- **4**　记录当前地点和下一个目标 → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.5](../../quiz3/solutions/quiz3-review-solutions.pdf#page=5)

</details>

## Quiz 3

[题面](../../quiz3/originals/quiz3-questions.pdf) · [解答](../../quiz3/solutions/quiz3-solutions.pdf)

- <a id="q-quiz-3-2"></a>**2 Pseudo-Circling**　按第 3–5 题各自输入及指定时间界，分别判断为多项式还是伪多项式，无需先求解。　[原题 p.3](../../quiz3/originals/quiz3-questions.pdf#page=3)
- <a id="q-quiz-3-3"></a>**3 Number Scrabble**　给长 n 的正整数数组 T 和 m 个互异的可用词，每词为长 1…10 的正整数数组，有正整数分值。选互不重叠的连续匹配，可跳过位置，同词可在不同位置重复得分。O(n+m) 返回总分最高的匹配列表。原例 T=[1,5,2,4,1]，词及分数为 [2]→3、[1]→1、[5,2]→8、[1,2]→12、[1,5]→2。　[原题 p.4](../../quiz3/originals/quiz3-questions.pdf#page=4)
- <a id="q-quiz-3-4"></a>**4 Limited-Unlimited**　不交集合 A、B 各含 n 个不同正整数。A 各至多一次，B 可无限次。O(nm) 判断能否恰好凑出 m。　[原题 p.5](../../quiz3/originals/quiz3-questions.pdf#page=5)
- <a id="q-quiz-3-5"></a>**5 Office Hour Optimization**　3n 名学生到三个房间各有非负收益。每室恰好 n 人且每人所得严格为正。O(n³) 判可行并求最大总收益。　[原题 p.6](../../quiz3/originals/quiz3-questions.pdf#page=6)

<details>
<summary>展开提示与对应讲次</summary>

- **2**　分辨数值与输入位数 → [第 19 讲 · 计算复杂度](../topics/complexity.md#lec-19) · [解答 p.3](../../quiz3/solutions/quiz3-solutions.pdf#page=3)
- **3**　预处理可用词，利用词长上界限制分割点 → [第 15 讲 · 递归与 DP](../topics/dp.md#lec-15) · [解答 p.4](../../quiz3/solutions/quiz3-solutions.pdf#page=4)
- **4**　分别处理限次和不限次选择 → [第 18 讲 · 伪多项式](../topics/dp.md#lec-18) · [解答 p.5](../../quiz3/solutions/quiz3-solutions.pdf#page=5)
- **5**　三个房间人数之和决定处理过的学生数 → [第 16 讲 · 子问题设计](../topics/dp.md#lec-16) · [解答 p.6](../../quiz3/solutions/quiz3-solutions.pdf#page=6)

</details>

## Final Exam

[题面](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/) · [解答](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)

- <a id="q-final-exam-2"></a>**2 Decision Problems**　对十个命题逐一判真伪并用一句话或图论证，各命题独立。　[原题 p.3](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/)
  - (a) `2^(2n) ∈ Θ(2^n)`。
  - (b) T(1)=Θ(1)，T(n)=(9/4)T(2n/3)+n²，则 T(n)=O(n²)。
  - (c) 从空结构开始，连续执行 n 次均摊 O(1) 的操作，总时间最坏 O(n)。
  - (d) 对 n 项做归并排序，每项至多与 O(log n) 个其他元素比较。
  - (e) n 项二叉小根堆可用 O(n) 次比较转成同一批元素的集合 AVL 树。
  - (f) 有向图从 s 做 BFS，处理 u 时若某个出邻居已处理完，图中就有有向环。
  - (g) Bellman–Ford 从 s 出发，若允许的边数从 |V|−1 增至 |V| 时到 v 的最小权重严格降低，v 就在负环上。
  - (h) 在带权完全图上，Floyd–Warshall 和 Johnson 求全点对最短路的渐近时间相同。
  - (i) 若 0-1 背包有多项式时间算法，子集和也有。
  - (j) 若判定问题 A 有伪多项式时间算法，且 P≠NP，则 A 不存在多项式时间算法。
- <a id="q-final-exam-3"></a>**3 Sorting Sorts**　两题各限 O(n)。其一 n 个互异整数中奇数已按序，偶数恰有 ⌈n/lg n⌉ 个，排序全体。其二按 x+ny 排序 n 对小于 n² 的正整数。　[原题 p.6](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/)
- <a id="q-final-exam-4"></a>**4 Pythagorean Quad**　n 个互异正整数中可重复选值，判断是否存在 a²+b²+c²=d²。O(n²)，注明时间界类型。　[原题 p.7](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/)
- <a id="q-final-exam-5"></a>**5 Animal Counting**　数据库现有 n 条目击记录，每条含物种和区域。只要存在一个区域内该物种的现存记录达到 100 条，就判为常见，跨区域不能累加。空建与判常见 O(1)，加入最新记录及删除全局最早记录 O(log n)，注明时间界类型。　[原题 p.8](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/)
- <a id="q-final-exam-6"></a>**6 Limited Connections**　连通无向图边权为互异整数。删去权重≥k 的全部边后，O(|E| log |E|) 求使图不连通的最大整数 k。　[原题 p.9](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/)
- <a id="q-final-exam-7"></a>**7 On the Street**　n 城各有至多十个单日可达城市。给路费和各城每晚住宿费，O(nd) 判断能否至多 d 天从起点抵达终点且总费不超 b。　[原题 p.10](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/)
- <a id="q-final-exam-8"></a>**8 RGB Graph**　有向边只可同色或红→绿、绿→蓝。三色点数及相应出边数分别为 O(V)、O(V^0.99)、O(√V)，出边权分别为等正、非负、任意整数。O(V) 求红点 s 到蓝点 t 的最短距离。　[原题 p.11](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/)
- <a id="q-final-exam-9"></a>**9 Separated Subsets**　给正整数 m、k，从 n 个互异正整数中选子集，和恰好 m，任两元素之差的绝对值至少 k。O(n²m) 计数，计算结果可装入一个字。　[原题 p.12](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/)
- <a id="q-final-exam-10"></a>**10 A Feast for Crowns**　2n 名宾客分坐女王左右各 n 人，每侧从近到远好感度严格递减。给互异好感度和两两对称仇恨值，O(n³) 返回相邻宾客仇恨总和最小的座次。　[原题 p.13](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final/)

<details>
<summary>展开提示与对应讲次</summary>

- **2**　辨析渐近式、真假命题及复杂度 → [第 20 讲 · 课程回顾](../topics/complexity.md#lec-20) · [解答 p.3](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)
- **3**　分开处理不同键域的数据 → [第 5 讲 · 线性排序](../topics/arrays.md#lec-5) · [解答 p.6](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)
- **4**　把四元等式转成两个数对的匹配 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.7](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)
- **5**　按物种定位记录，结合查询维护统计 → [第 4 讲 · 哈希](../topics/arrays.md#lec-4) · [解答 p.8](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)
- **6**　按边权排序，寻找可行的阈值 → [第 10 讲 · DFS](../topics/graphs.md#lec-10) · [解答 p.9](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)
- **7**　把城市和允许的行程映射到图 → [第 12 讲 · Bellman–Ford](../topics/graphs.md#lec-12) · [解答 p.10](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)
- **8**　给红绿蓝路径的不同阶段建层 → [第 20 讲 · 课程回顾](../topics/complexity.md#lec-20) · [解答 p.11](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)
- **9**　排序后按剩余个数与间距约束计数 → [第 18 讲 · 伪多项式](../topics/dp.md#lec-18) · [解答 p.12](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)
- **10**　按好感度排序后维护两侧末端与人数 → [第 17 讲 · 区间与扩展状态](../topics/dp.md#lec-17) · [解答 p.13](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_final_sol/)

</details>
