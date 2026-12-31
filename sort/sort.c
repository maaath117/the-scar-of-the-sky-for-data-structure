#include "sort.h"
#include <stdlib.h>

/* 排序与稳定分组。在此实现接口，可添加 static 辅助函数。-2 表示尚未完成。 */

/* 08 听天由命。请自行实现 Fisher–Yates 洗牌。 */
void shuffle(int arr[], int n) {
    for (int i = n - 1; i > 0; --i) {
        /* 在尚未确定的 [0, i] 中选一个元素放到位置 i。 */
        int j = rand() % (i + 1);
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

/* 13 谁在前面 */
int draw_order(const int y[], int n, int order[]) {
    return -2;
}
