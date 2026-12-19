# 复杂度、归约与总复习

[课程首页](../index.md) · [背包状态](../review/knapsack.md) · [考试与复习](../practice/exams.md)

**运行时间到底对哪一个输入量是多项式？**

目标 S 用二进制表示只需约 log₂(S)+1 位。S=2ᵇ 时，枚举 0 到 S 对 b 指数增长。O(nS) 可在小容量上实用，却不足以证明一般问题属于 P。

要说明 B 至少和 A 一样难，构造 A 的实例到 B 的多项式时间映射，证明两边的 yes 实例等价。要称 B 为 NP 完全，还要说明其判定版本有可在多项式时间核验的短证书。

<a id="lec-19"></a>

## 19 · 计算复杂度

[Lecture 19](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec19/)　将优化问题写成带阈值的判定题，区分可判定、可高效求解和可高效验证。归约方向决定困难性如何传递。

[Recitation 19](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_r19/)　把[等分](../practice/knapsack.md#partition)归约到[0-1 背包的判定版](../practice/knapsack.md#decision)。大小与价值都设为元素值，容量和价值门槛同为总和的一半。奇数总和单独判否。

**应用题**　[Quiz 3 2 Pseudo-Circling](../practice/exams.md#q-quiz-3-2)

<a id="lec-20"></a>

## 20 · 课程回顾

[Lecture 20](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/resources/mit6_006s20_lec20/)　从题面提取输入大小和操作，选择数据结构或递归分解。交卷前补上正确性论证、复杂度条件与边界实例。

官方资源目录中的习题课到第 19 次为止。可用[期末试卷](../practice/exams.md)完成综合复习。

**应用题**　[Final 2 Decision Problems](../practice/exams.md#q-final-exam-2) · [Final 8 RGB Graph](../practice/exams.md#q-final-exam-8)
