# 栈与队列

> 进度：10 | [返回总览](../README.md)

| 题号 | 题目 | 技巧/考点 | 注意点/踩坑 |
|------|------|-----------|------|
| [232](https://leetcode.cn/problems/implement-queue-using-stacks/) | [用栈实现队列](https://github.com/wenshuo-zh/algorithm-practice/blob/main/力扣/栈与队列/232用栈实现队列.cpp) | 双栈模拟队列 | - |
| [225](https://leetcode.cn/problems/implement-stack-using-queues/) | [用队列实现栈](https://github.com/wenshuo-zh/algorithm-practice/blob/main/力扣/栈与队列/225用队列实现栈.cpp) | 单队列循环模拟栈 | - |
| [20](https://leetcode.cn/problems/valid-parentheses/) | [有效的括号](https://github.com/wenshuo-zh/algorithm-practice/blob/main/力扣/栈与队列/20有效的括号.cpp) | 栈匹配括号 | 先判栈空再取栈顶，遍历完栈空才匹配 |
| [1047](https://leetcode.cn/problems/remove-all-adjacent-duplicates-in-string/) | [删除字符串中的所有相邻重复项](https://github.com/wenshuo-zh/algorithm-practice/blob/main/力扣/栈与队列/1047删除字符串中的所有相邻重复项.cpp) | 栈模拟消除 | 使用字符串拼接并反转，避免头部插入导致 `O(n²)` |
| [150](https://leetcode.cn/problems/evaluate-reverse-polish-notation/) | [逆波兰表达式求值](https://github.com/wenshuo-zh/algorithm-practice/blob/main/力扣/栈与队列/150逆波兰表达式求值.cpp) | 栈模拟运算 | 减法、除法先弹出的是右操作数 |
| [239](https://leetcode.cn/problems/sliding-window-maximum/) | [滑动窗口最大值](../Hot100/239滑动窗口最大值.cpp) | 单调队列 | Hot100 |
| [347](https://leetcode.cn/problems/top-k-frequent-elements/) | [前 K 个高频元素](https://github.com/wenshuo-zh/algorithm-practice/blob/main/力扣/栈与队列/347前K个高频元素.cpp) | 哈希表 + 小顶堆 | 堆大小超过 `k` 时弹出频率最小元素 |
| [215](https://leetcode.cn/problems/kth-largest-element-in-an-array/) | [数组中的第 K 个最大元素](https://github.com/wenshuo-zh/algorithm-practice/blob/main/力扣/Hot100/215数组中的第K个最大元素.cpp) | 小顶堆 / 堆排序 | 文件保留小顶堆、手写堆排序和排序三种解法 |
| [155](https://leetcode.cn/problems/min-stack/) | [最小栈](https://github.com/wenshuo-zh/algorithm-practice/blob/main/力扣/Hot100/155最小栈.cpp) | 双栈 | 辅助栈保存每个阶段的最小值 |
| [394](https://leetcode.cn/problems/decode-string/) | [字符串解码](https://github.com/wenshuo-zh/algorithm-practice/blob/main/力扣/Hot100/394字符串解码.cpp) | 双栈 | 分别保存重复次数和待拼接字符串 |
