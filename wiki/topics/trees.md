# 树、增广与堆

[课程首页](../index.md) · [Quiz 1 与 AVL 错题](../review/early.md) · [树与堆练习](../practice/trees.md)

**更新一个元素，哪些答案可能失效？**

有序查询要按键寻找，序列查询沿子树大小寻找，优先队列只承诺一个极值。给每个节点写一条能从孩子常数时间算出的公式，再验证旋转后谁要先更新。

序列树中左子树大小为 l，当前节点的局部下标是 l。向右走时减 l+1。反向求一个节点的排名，从自己的左子树大小开始，每次从右孩子上升都加父亲和父亲左子树的大小。这两个操作互为自检。

<a id="lec-6"></a>

## 6 · 二叉树

[Lecture 6](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec6/)　中序遍历规定元素顺序。找后继时有右子树就取其最左点，否则上行寻找首次从左侧到达的祖先。

[Recitation 6](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r06/)　从数组中点递归建树，追踪父指针。普通二叉搜索树依次插入升序键会退化为链。

**应用题**　[PS4 4-1 Binary Tree Practice](../practice/trees.md#q-problem-set-4-4-1)

<a id="lec-7"></a>

## 7 · AVL

[Lecture 7](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec7/)　左右高度差至多 1 使最少节点数随高度至少按 Fibonacci 速度增长。旋转保持中序，局部恢复平衡。

[Recitation 7](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r07/)　练习位序列上的子树统计。旋转后先重算下沉节点，再重算新根，避免读取旧统计。

**应用题**　[Session 4 4-1 Sequence Rotations](../practice/trees.md#q-problem-session-4-4-1) · [Session 4 4-3 SCLR](../practice/trees.md#q-problem-session-4-4-3) · [Session 4 4-4 Receiver Roster](../practice/trees.md#q-problem-session-4-4-4) · [Session 4 4-5 Warming Weather](../practice/trees.md#q-problem-session-4-4-5) · [PS4 4-5 Robot Wrangling](../practice/trees.md#q-problem-set-4-4-5) · [PS4 4-6 Pizza Optimization](../practice/trees.md#q-problem-set-4-4-6) · [Quiz 1 Review 2 Rainy Research](../practice/exams.md#q-quiz-1-review-2) · [Quiz 1 4 Transforming Trees](../practice/exams.md#q-quiz-1-4) · [Quiz 1 7 Where Am i?](../practice/exams.md#q-quiz-1-7) · [Quiz 1 8 Methane Menace](../practice/exams.md#q-quiz-1-8) · [Quiz 1 9 Vapor Invite](../practice/exams.md#q-quiz-1-9)

<a id="lec-8"></a>

## 8 · 二叉堆

[Lecture 8](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec8/)　完全树用数组存储，上浮修插入，下沉修删顶。自底向上建堆时只少量节点可能下沉多层。

[Recitation 8](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r08/)　最大堆找最小值要考虑全部叶子。堆序只比较祖先与后代，不能据此在兄弟之间二分。

**应用题**　[Session 4 4-2 Fick Nury](../practice/trees.md#q-problem-session-4-4-2) · [PS4 4-2 Heap Practice](../practice/trees.md#q-problem-set-4-4-2) · [PS4 4-3 Gardening Contest](../practice/trees.md#q-problem-set-4-4-3) · [PS4 4-4 Solar Supply](../practice/trees.md#q-problem-set-4-4-4) · [Quiz 1 3 Haphazard Heap](../practice/exams.md#q-quiz-1-3)
