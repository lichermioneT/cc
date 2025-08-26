#include "heap.h"




int main()
{

// 满二叉树
// 2^(N)

// 完全二叉树
// k-1层是满的
// 但是最后一层必须是从左到右

// 树
// 二叉树
// 完全二叉树
// 满二叉树

// 特性：每个节点的值 ≤ 其左右孩子的值

    int a[] = {1,2,35,9,76,6,99,33,477,633,22};
    int sz = sizeof(a) / sizeof(a[0]);

    Heap hp;

    HeapInit(&hp, a, sz);

    for(int i = 0; i < hp._size ;i++)
    {
        printf("%d ", hp._a[i]);
    }
    printf("\n");

    HeapPush(&hp, 0);

    for(int i = 0; i < hp._size ;i++)
    {
        printf("%d ", hp._a[i]);
    }
    printf("\n");






    return 0;
}