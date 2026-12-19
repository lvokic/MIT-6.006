# 前缀 · 可选范围和指定终点

[复习入口](index.md) · [课程首页](../index.md)

**自测**　老虎体型为 9、8，按距离排序的笼子容量依次为 9、8、1。用前三个笼子给两只老虎安排位置，最低不适感是多少？

## Caged Cats 漏掉了什么

原先正确地按年龄降序、距离升序排列，也写出了配对分支。但“使用前 j 个笼子”允许最后一个闲置。例子中跳过第三个笼子得到 0，强制使用它至少产生 7。

```text
D(i,j) = min(D(i,j-1), D(i-1,j-1)+max(0,size[i]-capacity[j]))
D(0,j) = 0
i > j 时不可达
```

这里下标从 1 开始。若状态改成“第 i 只恰好进第 j 个”，就必须从各个更早的终点选最优。两种定义都能做，前缀表把这些候选的最小值提前维护了。

## 换一个名词，再判断一次

| 题目 | 结尾约束 | 自检 |
|---|---|---|
| [Shorting Stocks](../../ps7/originals/ps7-questions.pdf) | 必须以当前报价结束 | 只能接同日更早或前一天的较高报价，也可单独开始 |
| [Oil Well](../../ps8/originals/ps8-questions.pdf) | 前 j 份订单可跳过，售出量 x 必须恰好 | 对每个可达 x 扣剩余桶的仓储费，再取最大利润，可能为负 |
| [Sunny Studies](../../ps7/problem-session/session8-questions.pdf) | 末尾连续出游天数影响明天 | 学习归零，出游只能从 0、1 接来 |
| [Building Blocks](../../ps7/problem-session/session8-questions.pdf) | 当前朝向必须在塔顶 | 以自身高度起步，短边降序只给出顺序，仍需两边严格更大 |

LCS 的末字符不同时，可以同时丢掉两个。但只丢一个的搜索范围已包含同时丢掉的所有方案，所以无需第三项。和漏掉笼子恰好相反，判断分支能不能省，要证明可行解集合的包含关系。

[PS7 题面](../../ps7/originals/ps7-questions.pdf) · [PS7 官方解答](../../ps7/solutions/ps7-solutions.pdf) · [背包迁移](knapsack.md)
