#include "heap.h"




int main()
{

// 二叉树非线性结构

// 第一个节点，根节点
// 父节点，子节点


// 任何一棵树都是根和子树构成的

// 堆是一个完全二叉树
// 逻辑结构：完全二叉树
// 物理结构：数组


// 左孩子 *2 + 1
// 右孩子 *2 + 2

// 父亲：（n -1）/ 2

    int a[] = {27, 15, 19, 18, 28, 34, 65, 49, 25, 37};
    Heap hp;
    HeapInit(&hp, a, sizeof(a) / sizeof(HPDataType));

    for(int i = 0; i < sizeof(a) / sizeof(int); i++)
    {
        printf("%d ", hp._a[i]);
    }
    printf("\n");

// 向下调整算法，要求树的左右都是大小堆
    // int sz = sizeof(a) / sizeof(a[0]);
    // HeapSortDesc(a, sz);

    // for(int i = 0; i < sz; i++)
    // {
    //     printf("%d ", a[i]);
    // }
    // printf("\n");

    HeapPush(&hp, 0);
    HeapPush(&hp, 0);
    HeapPush(&hp, 0);
    for(int i = 0; i < sizeof(a) / sizeof(int); i++)
    {
        printf("%d ", hp._a[i]);
    }
    printf("\n");

// topK
// 堆排序
// 建堆  heappop 9次
// 10亿个数据
    



    return 0;
}