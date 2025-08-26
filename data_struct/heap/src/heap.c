#include "heap.h"


void swap(HPDataType* p1, HPDataType* p2)
{
    HPDataType temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}


// 左右子树都是小堆，才能构建
void AdjustDown(HPDataType*a, int n, int root)
{
    // 左右孩子比较小的
    int parent = root;
    int child  = parent * 2 + 1; // 子节点的左边孩子

    while(child < n)
    {
        // 左右孩子比较小的哪一个
        if((child + 1) < n && a[child + 1] < a[child])
        {
            ++child; 
        }

        // 孩子小于父亲就交换了,就把孩子换上去了。
        if(a[child] < a[parent])
        {
            swap(&a[child], &a[parent]);
            parent = child;
            child = parent * 2 + 1;
        }

        else
        {
            break;
        }
    }
}


void AdjustUp(HPDataType* a, int n, int child)
{
    int parent = (child - 1) /2;
    while(child > 0)
    {
        if(a[child] < a[parent])
        {
            swap(&a[child], &a[parent]);
            
            child = parent;
            parent = (child - 1) / 2;
        }
        else
        {
            break;
        }
    }
}

void HeapInit(Heap* php, HPDataType* a, int n)
{
    php->_a = (HPDataType*)(malloc)(sizeof(HPDataType) *  n);
    // 检查

    // 数据拷贝
    memcpy(php->_a, a, sizeof(HPDataType) * n);
    php->_size = n;
    php->_capacity = n;

    // 构建堆
    // 大小堆：
    // 每次
    // *2 + 1;

    // (n - 1 - 1) / 2 其实就是 最后一个非叶子节点的索引。
    for(int i = (n - 1 - 1) / 2; i >= 0; i--)
    {
        AdjustDown(php->_a, php->_size, i);
    }
}




void HeapDestory(Heap* php)
{
    assert(php);
    free(php->_a);
    php->_a = NULL;
    php->_capacity = php->_size = 0;
}


void HeapSort(int* a, int n)
{
    // 建堆
    for(int i = (n - 2) / 2; i >= 0; i--)
    {
        AdjustDown(a, n, i);
    }

    int end = n - 1;
    while(end > 0)
    {
        swap(&a[0], &a[end]);
        AdjustDown(a, end, 0);   // 调整剩余 [0, end) 区间
        --end;
    }
}


void HeapPush(Heap* php, HPDataType x)
{
    assert(php);
    if(php->_size == php->_size)
    {
        php->_capacity = php->_capacity == 0 ? 4 : php->_capacity * 2;
        
        HPDataType* temp = (HPDataType*)realloc(php->_a, sizeof(HPDataType) * php->_capacity);

        if(temp == NULL)
        {
            perror("realloc failed");
            exit(-1);
        }

        php->_a = temp;
    }

    php->_a[php->_size++] = x;

    AdjustUp(php->_a, php->_size, php->_size - 1) ;
}

void HeapPop(Heap* php)
{
    assert(php);
    assert(php->_size > 0);

    swap(&php->_a[0], &php->_a[php->_size - 1]);
    php->_size--;

    AdjustDown(php->_a, php->_size, 0);
}

HPDataType HeapTop(Heap* php)
{
    assert(php);
    assert(php->_size > 0);
    return php->_a[0];
}