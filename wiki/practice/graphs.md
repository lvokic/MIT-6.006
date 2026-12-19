# 从图搜索到状态图

[课程首页](../index.md) · [对应课程主题](../topics/graphs.md) · [个人复习](../review/index.md)

先圈出会改变出边的历史，再决定搜索算法。Session 5 的 Quadwizard 与 PS5 的 Short-Circuitry 都编号 5-3，引用时带上来源。参见[路径合并](../review/paths.md)。

## Problem Session 5

[题面](../../ps4/problem-session/session5-questions.pdf) · [解答](../../ps4/problem-session/session5-solutions.pdf)

- <a id="q-problem-session-5-5-1"></a>**5-1 Graph Radius**　连通无向图中，每点到最远点的最短距离称离心率，半径 R 为最小离心率。O(VE) 精确求 R，另用 O(E) 求 [R,2R] 内的上界。　[原题 p.1](../../ps4/problem-session/session5-questions.pdf#page=1)
- <a id="q-problem-session-5-5-2"></a>**5-2 Internet Investigation**　r 个路由器用双向正整数长度线路连接，总长至多 100r，每点可达入口。O(r) 求各点到最近入口的最短线长之和。　[原题 p.1](../../ps4/problem-session/session5-questions.pdf#page=1)
- <a id="q-problem-session-5-5-3"></a>**5-3 Quadwizard Quest**　n 个房间从入口均可达，每间至多四门。普通门免费，魔法门解除一次后可反复通过。O(n) 求访问全部房间至少要解封几扇门。　[原题 p.1](../../ps4/problem-session/session5-questions.pdf#page=1)
- <a id="q-problem-session-5-5-4"></a>**5-4 Purity Atlantic**　给 c 座城市及 f 条有向直飞航线，从家出发，以任意顺序访问三座指定城市再回家。允许中转，返回航段总数最少的行程。　[原题 p.1](../../ps4/problem-session/session5-questions.pdf#page=1)
- <a id="q-problem-session-5-5-5"></a>**5-5 Pocket Cube**　二阶魔方固定一角，不含该角的三面可各自正反转 90°，每面单色即复原。证明状态数小于 1200 万，与完整搜索访问量比较，求最大和最小度数及最远复原距离 w，求最短复原序列或报告无解。访问量不超过半径 ⌈w/2⌉ 可达状态数的两倍。　[原题 p.2](../../ps4/problem-session/session5-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **5-1**　逐点 BFS 求最远距离后取最小 → [第 9 讲 · BFS](../topics/graphs.md#lec-9) · [解答 p.1](../../ps4/problem-session/session5-solutions.pdf#page=1)
- **5-2**　考虑总线长上界对拆边后规模的影响 → [第 9 讲 · BFS](../topics/graphs.md#lec-9) · [解答 p.1](../../ps4/problem-session/session5-solutions.pdf#page=1)
- **5-3**　免费边缩点后用生成树论证 → [第 10 讲 · DFS](../topics/graphs.md#lec-10) · [解答 p.2](../../ps4/problem-session/session5-solutions.pdf#page=2)
- **5-4**　先算少数目标城市间有向距离，再枚举访问次序 → [第 9 讲 · BFS](../topics/graphs.md#lec-9) · [解答 p.2](../../ps4/problem-session/session5-solutions.pdf#page=2)
- **5-5**　把整套魔方配置看成顶点，旋转看成边 → [第 9 讲 · BFS](../topics/graphs.md#lec-9) · [解答 p.3](../../ps4/problem-session/session5-solutions.pdf#page=3)

</details>

## Problem Set 5

[题面](../../ps5/originals/ps5-questions.pdf) · [解答](../../ps5/solutions/ps5-solutions.pdf)

- <a id="q-problem-set-5-5-1"></a>**5-1 Graph Practice**　无向图矩阵按顶点 0…5 逐行写作 `001000、000111、100110、011000、011001、010010`，据此画图。另给有向边（首字母指向次字母）`AB BC BD CE CF DE DF FD FE`，写出有序邻接表。从 A 按字母序跑 BFS 和 DFS，画树并写首访序。列出所有删一边成 DAG 的选择及对应拓扑序。　[原题 p.1](../../ps5/originals/ps5-questions.pdf#page=1)
- <a id="q-problem-set-5-5-2"></a>**5-2 Power Plants**　n 座电厂、n² 栋楼以双向线相连，每楼由唯一电厂直接或间接供电。O(n⁴) 找一座安装备用机后可保障最多楼的电厂。　[原题 p.1](../../ps5/originals/ps5-questions.pdf#page=1)
- <a id="q-problem-set-5-5-3"></a>**5-3 Short-Circuitry**　给 n 对不能同场的朋友。O(n) 判断能否让每人恰好参加两场聚会之一，同时拆开所有冲突对。　[原题 p.2](../../ps5/originals/ps5-questions.pdf#page=2)
- <a id="q-problem-set-5-5-4"></a>**5-4 Ancient Avenue**　n×n 方格标两条河或农户姓名。沿格线从接触第一条河的任一格点走到接触第二条河的格点，禁止穿行同一农户两格之间。O(n²) 返回唯一最短路线。　[原题 p.2](../../ps5/originals/ps5-questions.pdf#page=2)
- <a id="q-problem-set-5-5-5"></a>**5-5 Statum Quest**　给位置集合 L、门集合 D、入口 e 和有披萨的位置集合。门可单向或双向，可能需四种门卡之一，卡在已知地点取得后可复用。O(|L|+|D|) 从入口出发取至少一份披萨再回入口，返回过门次数最少的路线。　[原题 p.2](../../ps5/originals/ps5-questions.pdf#page=2)
- <a id="q-problem-set-5-5-6"></a>**5-6 6.006 Tilt**　n×n 棋盘每步整体向四方之一倾斜，每个滑块滑至遇到边界、固定障碍或不能再移动的另一滑块。求使任一滑块停在目标格的最短操作序列或报告无解。最短 k 步、最大分支 r、配置上界 C 时限 O(n² min{rᵏ,C})。　[原题 p.3](../../ps5/originals/ps5-questions.pdf#page=3)

<details>
<summary>展开提示与对应讲次</summary>

- **5-1**　在图和邻接表之间互转 → [第 10 讲 · DFS](../topics/graphs.md#lec-10) · [解答 p.1](../../ps5/solutions/ps5-solutions.pdf#page=1)
- **5-2**　遍历连通块并统计各电厂能供电的建筑数 → [第 10 讲 · DFS](../topics/graphs.md#lec-10) · [解答 p.2](../../ps5/solutions/ps5-solutions.pdf#page=2)
- **5-3**　用冲突图测试二分性 → [第 9 讲 · BFS](../topics/graphs.md#lec-9) · [解答 p.3](../../ps5/solutions/ps5-solutions.pdf#page=3)
- **5-4**　用格点表示位置，按相邻方格决定边 → [第 9 讲 · BFS](../topics/graphs.md#lec-9) · [解答 p.4](../../ps5/solutions/ps5-solutions.pdf#page=4)
- **5-5**　把已持有的钥匙卡加入位置状态 → [第 9 讲 · BFS](../topics/graphs.md#lec-9) · [解答 p.5](../../ps5/solutions/ps5-solutions.pdf#page=5)
- **5-6**　用整组滑块位置表示一个局面，先估算局面数 → [第 9 讲 · BFS](../topics/graphs.md#lec-9) · [解答 p.7](../../ps5/solutions/ps5-solutions.pdf#page=7)

</details>

## Problem Session 6

[题面](../../ps5/problem-session/session6-questions.pdf) · [解答](../../ps5/problem-session/session6-solutions.pdf)

- <a id="q-problem-session-6-6-1"></a>**6-1 Topological Training**　给六点有向图，边为 4→1、4→2、4→3、2→1、2→0、0→3、0→5，举例并证明拓扑序总数。再举例并统计有多少种单边添加能使拓扑序不存在，禁止自环和重边。　[原题 p.1](../../ps5/problem-session/session6-questions.pdf#page=1)
- <a id="q-problem-session-6-6-2"></a>**6-2 Never Return**　从峡谷出发，每步到峡谷的欧氏距离须严格增加。每点至多五条双向小径，O(n) 返回到任一境外点的小径总长最短路线。　[原题 p.1](../../ps5/problem-session/session6-questions.pdf#page=1)
- <a id="q-problem-session-6-6-3"></a>**6-3 DigBuild**　n 种方块，各有全部兑换系数之积那么多。每条规则消耗 d₁ 个 b₁ 换得 d₂ 个 b₂，d₁、d₂ 均为 2 的整数次幂，位长可在常数时间取得。给 ⌊n²/5⌋ 条规则，O(n³) 判断能否无限增殖。　[原题 p.1](../../ps5/problem-session/session6-questions.pdf#page=1)
- <a id="q-problem-session-6-6-4"></a>**6-4 Tipsy Tannister**　n 城每城至多七条双向路，每次过路获得该路标明的非负税额，出发时净额为零，之后每到第三座城须付当地酒费，允许负债。O(n²) 求抵达目的地的最大净额。　[原题 p.2](../../ps5/problem-session/session6-questions.pdf#page=2)
- <a id="q-problem-session-6-6-5"></a>**6-5 Cloud Computing**　任务有正耗时和必须先完成的依赖对 D，每项至少出现一次，机器充足可并行。O(|D|) 判断能否全部完成，并求最早完工时间。　[原题 p.2](../../ps5/problem-session/session6-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **6-1**　用可达关系约束拓扑序 → [第 10 讲 · DFS](../topics/graphs.md#lec-10) · [解答 p.1](../../ps5/problem-session/session6-solutions.pdf#page=1)
- **6-2**　只保留到峡谷距离严格增大的方向 → [第 11 讲 · 带权最短路](../topics/graphs.md#lec-11) · [解答 p.1](../../ps5/problem-session/session6-solutions.pdf#page=1)
- **6-3**　先核对换算比例方向，再用对数把连乘变成加法 → [第 12 讲 · Bellman–Ford](../topics/graphs.md#lec-12) · [解答 p.2](../../ps5/problem-session/session6-solutions.pdf#page=2)
- **6-4**　城镇附加周期余数 → [第 12 讲 · Bellman–Ford](../topics/graphs.md#lec-12) · [解答 p.3](../../ps5/problem-session/session6-solutions.pdf#page=3)
- **6-5**　检测依赖环，再沿拓扑序累计关键路径 → [第 11 讲 · 带权最短路](../topics/graphs.md#lec-11) · [解答 p.4](../../ps5/problem-session/session6-solutions.pdf#page=4)

</details>

## Problem Session 7

[题面](../../ps6/problem-session/session7-questions.pdf) · [解答](../../ps6/problem-session/session7-solutions.pdf)

- <a id="q-problem-session-7-7-1"></a>**7-1 Dijkstra Practice**　有向边记作「起点终点 权重」。给 `sa 8, sc 7, cs 1, ba 0, ad 0, cd 4, db 1, be 3, gc 0, gd 1, dh 2, he 1, fg 0, hg 2`，从 s 出发列各点距离和出队序。将 g→c 改为 −6，指出一个出队后估计距离仍会被改小的点。　[原题 p.1](../../ps6/problem-session/session7-questions.pdf#page=1)
- <a id="q-problem-session-7-7-2"></a>**7-2 Weighted Graph Radius**　带权有向图允许负边、无负环。O(V³) 求所有出发点中最小的最远点距离，不可达时距离为 +∞。对照 Session 5 的无权半径。　[原题 p.1](../../ps6/problem-session/session7-questions.pdf#page=1)
- <a id="q-problem-session-7-7-3"></a>**7-3 Under Games**　连通管网有 n 条双向正整数长度管道，每个交点至多接四条管道，部分交点有传感器。O(n log n) 返回入口到目标的路径，使沿途到最近传感器的最小管网距离最大。　[原题 p.1](../../ps6/problem-session/session7-questions.pdf#page=1)
- <a id="q-problem-session-7-7-4"></a>**7-4 Critter Collection**　n 处空地各至多五条双向路，每条路给定正整数长度和生物数，每到空地全图生物重生，每次经过都要捕获该路全部生物，每只耗一空球。初有 k 个空球，背包最多容纳 k 个球，经过商店可存入满球并补充空球。O(nk log(nk)) 返回起点至指定终点的最短可行路线或判无解。　[原题 p.2](../../ps6/problem-session/session7-questions.pdf#page=2)
- <a id="q-problem-session-7-7-5"></a>**7-5 Shipping Servers**　n 条有向运输线路各有载重及固定费用，城市少于 3√n。O(n) 求起终点间可运的最大单机重量及运此重量的最低总费用，保证起终点可达。令 b(s,t) 为路径最小载重的最大值，证明对每条入边 (v,t) 都有 b(s,t)≥min(b(s,v),w(v,t))，且至少一条取等。　[原题 p.2](../../ps6/problem-session/session7-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **7-1**　手推每次出队与松弛 → [第 13 讲 · Dijkstra](../topics/graphs.md#lec-13) · [解答 p.1](../../ps6/problem-session/session7-solutions.pdf#page=1)
- **7-2**　利用 Johnson 的全点对距离再聚合 → [第 14 讲 · Johnson](../topics/graphs.md#lec-14) · [解答 p.2](../../ps6/problem-session/session7-solutions.pdf#page=2)
- **7-3**　多源求最近传感器距离，再按阈值测试连通性 → [第 13 讲 · Dijkstra](../topics/graphs.md#lec-13) · [解答 p.2](../../ps6/problem-session/session7-solutions.pdf#page=2)
- **7-4**　以剩余空球数量分层 → [第 13 讲 · Dijkstra](../topics/graphs.md#lec-13) · [解答 p.3](../../ps6/problem-session/session7-solutions.pdf#page=3)
- **7-5**　瓶颈路径用 min 延伸一段路径，用 max 比较候选 → [第 13 讲 · Dijkstra](../topics/graphs.md#lec-13) · [解答 p.4](../../ps6/problem-session/session7-solutions.pdf#page=4)

</details>

## Problem Set 6

[题面](../../ps6/originals/ps6-questions.pdf) · [解答](../../ps6/solutions/ps6-solutions.pdf)

- <a id="q-problem-set-6-6-1"></a>**6-1 Dijkstra Practice**　给有向边及权重 `ab 2, ad 6, db 1, de 0, bc 1, be 3, bf 2, ef 2, fc 1`，从 a 分别跑 DAG 松弛和 Dijkstra。按字母序破除歧义，列所有尝试松弛的边序和最终距离。　[原题 p.1](../../ps6/originals/ps6-questions.pdf#page=1)
- <a id="q-problem-set-6-6-2"></a>**6-2 Short Circuits**　带权有向图保证从 s 到各点都存在至多 k 边的最短路，O(|V|+k|E|) 求所有单源距离。　[原题 p.1](../../ps6/originals/ps6-questions.pdf#page=1)
- <a id="q-problem-set-6-6-3"></a>**6-3 Dynamite Detonation**　只沿严格下坡方向滑行。到达无炸药的 D 时可选择同时引爆所有炸药，把各装药点降到给定的新海拔，路长不变。地点和坡道共 n 项，O(n) 求 L 到 S 最短滑行距离。　[原题 p.1](../../ps6/originals/ps6-questions.pdf#page=1)
- <a id="q-problem-set-6-6-4"></a>**6-4 Conservative Cycles**　n 个位置、O(n) 条有向转移，功为带符号整数。O(n²) 判断全图是否每个闭合回路总功均为零。　[原题 p.2](../../ps6/originals/ps6-questions.pdf#page=2)
- <a id="q-problem-set-6-6-5"></a>**6-5 SparkPlug Derby**　从 s 到 t，双向道路耗时和 n 个路口海拔均为正整数，平均度小于 5，油箱初满、容量 g<n。上坡耗油等于高度差，其余不耗。油站每单位耗时 tG，可补任意整数单位。油量始终严格为正，O(n² log n) 返回含加油时间的最快可行路线。　[原题 p.2](../../ps6/originals/ps6-questions.pdf#page=2)
- <a id="q-problem-set-6-6-6"></a>**6-6 Johnson’s Algorithm**　给顶点 0…n−1 与有向带权边三元组，实现 Johnson，返回 n×n 最短距离矩阵，全图任意处有负环则返回 None。　[原题 p.2](../../ps6/originals/ps6-questions.pdf#page=2)

<details>
<summary>展开提示与对应讲次</summary>

- **6-1**　比较拓扑序和最小距离出队顺序 → [第 13 讲 · Dijkstra](../topics/graphs.md#lec-13) · [解答 p.1](../../ps6/solutions/ps6-solutions.pdf#page=1)
- **6-2**　以最短路边数上界截断分层松弛 → [第 12 讲 · Bellman–Ford](../topics/graphs.md#lec-12) · [解答 p.1](../../ps6/solutions/ps6-solutions.pdf#page=1)
- **6-3**　区分引爆前后可用的下坡边 → [第 11 讲 · 带权最短路](../topics/graphs.md#lec-11) · [解答 p.2](../../ps6/solutions/ps6-solutions.pdf#page=2)
- **6-4**　超级源覆盖全图，权重取反查正环 → [第 12 讲 · Bellman–Ford](../topics/graphs.md#lec-12) · [解答 p.3](../../ps6/solutions/ps6-solutions.pdf#page=3)
- **6-5**　把剩余油量并入路口，在加油站考虑每次补一单位的代价 → [第 13 讲 · Dijkstra](../topics/graphs.md#lec-13) · [解答 p.4](../../ps6/solutions/ps6-solutions.pdf#page=4)
- **6-6**　先求势并检测负环，再还原原始距离 → [第 14 讲 · Johnson](../topics/graphs.md#lec-14) · [解答 p.7](../../ps6/solutions/ps6-solutions.pdf#page=7)

</details>
