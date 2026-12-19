# 从接口到整数排序

[课程首页](../index.md) · [Session 3 哈希练习](../practice/foundations.md#q-problem-session-3-3-1) · [基础练习](../practice/foundations.md)

**怎样判断一次比较能得到多少信息？**

找第 k 个元素先问顺序来自哪里。按插入位置取值属于序列，按键找前驱属于有序集合。把需要支持的操作列成行，再用输入规模和键范围淘汰实现。

把 n 个不同元素排好，比较决策树要区分 n! 种排列，故最坏至少 Ω(n log n) 次二元比较。计数排序用键作下标，时间 O(n+u)，u 是值域大小。若键小于 n³，可用 n 进制做三轮稳定排序。若键是任意长字符串，读取字符的时间也要算。

<a id="lec-1"></a>

## 1 · 算法与证明

[Lecture 1](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec1/)　把合法输出写成输入输出关系，分别论证算法会停、满足关系且成本合格。

[Recitation 1](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r01/)　用同生日问题区分找到一对和证明没有一对。按机器字估算一次读写，再比较增长率。

**应用题**　[PS0 0-1 集合运算](../practice/foundations.md#q-problem-set-0-0-1) · [PS0 0-2 随机变量](../practice/foundations.md#q-problem-set-0-0-2) · [PS0 0-3 模同余](../practice/foundations.md#q-problem-set-0-0-3) · [PS0 0-4 数列归纳](../practice/foundations.md#q-problem-set-0-0-4) · [PS0 0-5 连通图归纳](../practice/foundations.md#q-problem-set-0-0-5) · [PS0 0-6 最长连续递增段计数](../practice/foundations.md#q-problem-set-0-0-6) · [Session 1 1-1 Asymptotic behavior of functions](../practice/foundations.md#q-problem-session-1-1-1) · [PS1 1-1 Asymptotic behavior of functions](../practice/foundations.md#q-problem-set-1-1-1)

<a id="lec-2"></a>

## 2 · 序列接口

[Lecture 2](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec2/)　数组按位置访问快，链表在已知节点处改链接快。动态数组倍增使多次尾插总搬移量呈几何级数。

[Recitation 2](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r02/)　用同一套序列操作实现集合接口，观察查键和移动元素分别花多少时间。

**应用题**　[Session 1 1-2 序列两端操作](../practice/foundations.md#q-problem-session-1-1-2) · [Session 1 1-3 Double-Ended Sequence Operations](../practice/foundations.md#q-problem-session-1-1-3) · [Session 1 1-4 Jen & Berry’s](../practice/foundations.md#q-problem-session-1-1-4) · [PS1 1-2 子序列操作](../practice/foundations.md#q-problem-set-1-1-2) · [PS1 1-3 Binder Bookmarks](../practice/foundations.md#q-problem-set-1-1-3) · [PS1 1-4 Doubly Linked List](../practice/foundations.md#q-problem-set-1-1-4) · [PS2 2-4 MixBookTube.tv Chat](../practice/foundations.md#q-problem-set-2-2-4) · [Quiz 1 Review 1 Restaurant Lineup](../practice/exams.md#q-quiz-1-review-1)

<a id="lec-3"></a>

## 3 · 排序与递归

[Lecture 3](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec3/)　选择、插入排序分别维护已定位的极值或有序前缀。归并时每层只需线性工作。

[Recitation 3](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r03/)　展开递归树时逐层算结点数与每个结点代价。使用主定理前检查子问题是否按固定比例缩小。

**应用题**　[Session 2 1-1 Solving recurrences](../practice/foundations.md#q-problem-session-2-1-1) · [Session 2 1-2 Stone Searching](../practice/foundations.md#q-problem-session-2-1-2) · [Session 2 1-3 Collage Collating](../practice/foundations.md#q-problem-session-2-1-3) · [Session 2 1-4 Brick Blowing](../practice/foundations.md#q-problem-session-2-1-4) · [PS2 2-1 Solving recurrences](../practice/foundations.md#q-problem-set-2-2-1) · [PS2 2-2 Sorting Sorts](../practice/foundations.md#q-problem-set-2-2-2) · [PS2 2-3 Friend Finder](../practice/foundations.md#q-problem-set-2-2-3) · [PS2 2-5 Beaver Bookings](../practice/foundations.md#q-problem-set-2-2-5)

<a id="lec-4"></a>

## 4 · 哈希

[Lecture 4](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec4/)　直接寻址按键域开空间。链地址法将碰撞放入同桶，用随机选函数控制期望桶长。

[Recitation 4](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r04/)　比较查找的决策树有高度下界。哈希允许直接算地址，给出期望界时要写明随机性来自哪里。

**应用题**　[Session 3 3-1 Hash It Out](../practice/foundations.md#q-problem-session-3-3-1) · [Session 3 3-2 Hash Sequence](../practice/foundations.md#q-problem-session-3-3-2) · [Session 3 3-5 Po-k-er Hands](../practice/foundations.md#q-problem-session-3-3-5) · [PS3 3-1 Hash Practice](../practice/foundations.md#q-problem-set-3-3-1) · [PS3 3-2 Dorm Hashing](../practice/foundations.md#q-problem-set-3-3-2) · [PS3 3-4 Pushing Paper](../practice/foundations.md#q-problem-set-3-3-4) · [PS3 3-5 Anagram Archaeology](../practice/foundations.md#q-problem-set-3-3-5) · [Quiz 1 2 Frequentest](../practice/exams.md#q-quiz-1-2) · [Quiz 1 6 Triple Sum](../practice/exams.md#q-quiz-1-6) · [Final 4 Pythagorean Quad](../practice/exams.md#q-final-exam-4) · [Final 5 Animal Counting](../practice/exams.md#q-final-exam-5)

<a id="lec-5"></a>

## 5 · 线性排序

[Lecture 5](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec5/)　计数排序看键域，基数排序看位数。低位先排序时，高位排序必须稳定，才能保留之前的低位顺序。

[Recitation 5](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r05/)　对比直接寻址、计数和基数排序，先把负键整体平移，再选基数并计入每轮清桶成本。

**应用题**　[Session 3 3-3 Critter sort](../practice/foundations.md#q-problem-session-3-3-3) · [Session 3 3-4 College Construction](../practice/foundations.md#q-problem-session-3-3-4) · [PS3 3-3 The Cold is Not Bothersome Anyway](../practice/foundations.md#q-problem-set-3-3-3) · [Quiz 1 5 Sorting Sock](../practice/exams.md#q-quiz-1-5) · [Final 3 Sorting Sorts](../practice/exams.md#q-final-exam-3)
