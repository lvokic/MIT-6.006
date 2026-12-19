# 图的表示、搜索与最短路

[课程首页](../index.md) · [路径合并与保守力场](../review/paths.md) · [图论练习](../practice/graphs.md)

**什么条件允许一个节点只处理一次？**

无权图靠 BFS 的层次，DAG 靠拓扑序，非负图靠当前最小距离的定点性质。一般带负边图可给路径增加边数上限，使每层只读上一层，再用 Bellman–Ford。

同一城镇在不同资源余量下可能有不同出口。先建立 (地点,资源) 状态，再检查新边的方向和权重。若每点有 k 个副本且每条原边在每层最多复制常数次，应在 O(kV) 个点、O(kE) 条边的规模上估算时间。

<a id="lec-9"></a>

## 9 · BFS

[Lecture 9](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec9/)　无权图第一次发现节点时就确定最少边数。记录 parent 可恢复一条最短路，邻接表遍历总时间 O(V+E)。

[Recitation 9](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r09/)　找边数为奇数的最短路时复制奇偶两层，每条边换层。和按权重奇偶计数的 Odd Paths 区分。

**应用题**　[Session 5 5-1 Graph Radius](../practice/graphs.md#q-problem-session-5-5-1) · [Session 5 5-2 Internet Investigation](../practice/graphs.md#q-problem-session-5-5-2) · [Session 5 5-4 Purity Atlantic](../practice/graphs.md#q-problem-session-5-5-4) · [Session 5 5-5 Pocket Cube](../practice/graphs.md#q-problem-session-5-5-5) · [PS5 5-3 Short-Circuitry](../practice/graphs.md#q-problem-set-5-5-3) · [PS5 5-4 Ancient Avenue](../practice/graphs.md#q-problem-set-5-5-4) · [PS5 5-5 Statum Quest](../practice/graphs.md#q-problem-set-5-5-5) · [PS5 5-6 6.006 Tilt](../practice/graphs.md#q-problem-set-5-5-6) · [Quiz 2 4 Orkscapade](../practice/exams.md#q-quiz-2-4)

<a id="lec-10"></a>

## 10 · DFS

[Lecture 10](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec10/)　递归栈中的点尚未结束，指向栈内祖先的边揭示有向环。DAG 的完成顺序反转得到拓扑序。

[Recitation 10](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r10/)　给边分类，比较 BFS 和 DFS 树。拓扑排序须遍历所有未访问分量，并检查回边。

**应用题**　[Session 5 5-3 Quadwizard Quest](../practice/graphs.md#q-problem-session-5-5-3) · [PS5 5-1 Graph Practice](../practice/graphs.md#q-problem-set-5-5-1) · [PS5 5-2 Power Plants](../practice/graphs.md#q-problem-set-5-5-2) · [Session 6 6-1 Topological Training](../practice/graphs.md#q-problem-session-6-6-1) · [Quiz 2 Review 1 Counting Blobs](../practice/exams.md#q-quiz-2-review-1) · [Quiz 2 Review 2 Unicycles](../practice/exams.md#q-quiz-2-review-2) · [Final 6 Limited Connections](../practice/exams.md#q-final-exam-6)

<a id="lec-11"></a>

## 11 · 带权最短路

[Lecture 11](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec11/)　松弛 u→v 时以 d[u]+w 改进 d[v]。DAG 中所有入边先处理完，负权边也安全。

[Recitation 11](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r11/)　比较邻接矩阵与邻接表。课程先修关系形成有向依赖，沿依赖顺序计算最优值。

**应用题**　[Session 6 6-2 Never Return](../practice/graphs.md#q-problem-session-6-6-2) · [Session 6 6-5 Cloud Computing](../practice/graphs.md#q-problem-session-6-6-5) · [PS6 6-3 Dynamite Detonation](../practice/graphs.md#q-problem-set-6-6-3)

<a id="lec-12"></a>

## 12 · Bellman–Ford

[Lecture 12](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec12/)　限定最多用 k 条边，复制前一层并尝试多走一条。无可达负环时 V−1 条足够，再能改进就有可达负环。

[Recitation 12](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r12/)　对照原地扫描和分层版本。原地一轮可能走多条边，若必须严格限制边数，应冻结上一层。

**应用题**　[Session 6 6-3 DigBuild](../practice/graphs.md#q-problem-session-6-6-3) · [Session 6 6-4 Tipsy Tannister](../practice/graphs.md#q-problem-session-6-6-4) · [PS6 6-2 Short Circuits](../practice/graphs.md#q-problem-set-6-6-2) · [PS6 6-4 Conservative Cycles](../practice/graphs.md#q-problem-set-6-6-4) · [Quiz 2 Review 4 Long Shortest Paths](../practice/exams.md#q-quiz-2-review-4) · [Quiz 2 2 Exact Edges](../practice/exams.md#q-quiz-2-2) · [Quiz 2 5 Count Cycles](../practice/exams.md#q-quiz-2-5) · [Final 7 On the Street](../practice/exams.md#q-final-exam-7)

<a id="lec-13"></a>

## 13 · Dijkstra

[Lecture 13](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec13/)　非负边保证最小暂定距离出队时已最优。二叉堆配合位置索引，时间 O((V+E) log V)，有向和无向均可。

[Recitation 13](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r13/)　逐次写出优先队列的键和父指针。限制最多经过一条带摄像头的路时，增加是否用过机会的状态。

**应用题**　[Session 7 7-1 Dijkstra Practice](../practice/graphs.md#q-problem-session-7-7-1) · [Session 7 7-3 Under Games](../practice/graphs.md#q-problem-session-7-7-3) · [Session 7 7-4 Critter Collection](../practice/graphs.md#q-problem-session-7-7-4) · [Session 7 7-5 Shipping Servers](../practice/graphs.md#q-problem-session-7-7-5) · [PS6 6-1 Dijkstra Practice](../practice/graphs.md#q-problem-set-6-6-1) · [PS6 6-5 SparkPlug Derby](../practice/graphs.md#q-problem-set-6-6-5) · [Quiz 2 Review 3 Doh!-nut](../practice/exams.md#q-quiz-2-review-3) · [Quiz 2 3 Color Cost](../practice/exams.md#q-quiz-2-3)

<a id="lec-14"></a>

## 14 · Johnson

[Lecture 14](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec14/)　超级源求势 h，以 w+h[u]−h[v] 重赋非负权。路径上的势差相消，逐源 Dijkstra 后减 h[s] 加 h[t]。

[Recitation 14](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r14/)　先按图的条件选单源算法，再比较逐源运行成本。重赋权前需要检测负环，不能给每条边统一加常数。

**应用题**　[Session 7 7-2 Weighted Graph Radius](../practice/graphs.md#q-problem-session-7-7-2) · [PS6 6-6 Johnson’s Algorithm](../practice/graphs.md#q-problem-set-6-6-6) · [Quiz 2 6 Bellham’s Fjord](../practice/exams.md#q-quiz-2-6)
