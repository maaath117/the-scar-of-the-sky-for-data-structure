# the-scar-of-the-sky-for-data-structure

## 数据结构作业 · 第 1 题和第 4～8 题

选做第 1 题，其余五题为必做题。下表的测试组数来自课程自带的判题程序。

| 题目 | 代码 | 实现思路 | 测试 |
| --- | --- | --- | --- |
| 01 封面选章 | [init_cover、move_cover](linked_list/linked_list.c) | 按给定顺序连接双向循环链表，切换章节只移动当前指针。 | 4/4 |
| 04 镜纹解封 | [is_symmetric](tree/tree.c) | 递归比较左右子树的镜像位置，同时检查缺枝和节点值。 | 6/6 |
| 05 如影随形 | [enqueue、dequeue](queue/queue.c) | 循环队列用 size 区分空与满，失败时保持原状态。 | 5/5 |
| 06 客栈十二级 | [stair_ways](stack/stack.c) | 按最后一步走一级或两级递归求和。12 级有 233 种走法。 | 3/3 |
| 07 山路四十级 | [stair_ways_fast](stack/stack.c) | 循环更新相邻两项，用常量额外空间求出 40 级的 165580141 种走法。 | 4/4 |
| 08 听天由命 | [shuffle](sort/sort.c) | 从右向左进行 Fisher–Yates 洗牌，每轮在剩余区间内抽取一次。 | 5/5 |

### 复测

在完整的 Windows 课程工程中，双击 `运行游戏.bat`，进入“课业”，选择对应题号并点击“运行程序”。

也可以在有 Python 3 和 GCC 的环境中，从仓库根目录启动 Python，执行下列代码，仅运行本次六道题的课程测试。

```python
from pathlib import Path
from tempfile import TemporaryDirectory
from run import Classroom

with TemporaryDirectory() as folder:
    course = Classroom(Path(folder), [])
    for ids in (["01"], ["04"], ["05"], ["06", "07"], ["08"]):
        results = course.build(ids)
        for number in ids:
            assert results[number]["state"] == "passed", results[number]
```
