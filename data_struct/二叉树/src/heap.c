#include "heap.h"


void swap(HPDataType* p1, HPDataType* p2)
{
    HPDataType temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}


// 左右子树都是小堆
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
            ++child; // 右边的孩子 
        }

        // 孩子小于父亲就交换了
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

void HeapSortDesc(int* a, int n)
{
    // 1. 建小堆
    for (int i = (n - 2) / 2; i >= 0; i--)
    {
        AdjustDown(a, n, i);
    }

    // 2. 交换堆顶和堆尾，再调整
    for (int end = n - 1; end > 0; end--)
    {
        swap(&a[0], &a[end]);   // 最小的放到末尾
        AdjustDown(a, end, 0);  // 重新调整小堆
    }
}


void AdjustDown2(HPDataType*a, int n, int root)
{

    int parent = root;
    int child = parent + 1;
    while(child < n)
    {
        if(a[child + 1] < a[child])
        {
            child++;
        }

        if(child + 1 < n && a[child] < a[parent])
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

void AdjustUp(HPDataType* a, int child)
{
    int parent = (child - 1) / 2;   // ✅ parent 由 child 算
    while(child > 0)
    {
        if(a[child] < a[parent])    // 小堆：孩子比父亲小就交换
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

void HeapPush(Heap* php, HPDataType x)
{
    if(php->_size ==  php->_capacity)
    {   
        int newCapacity = php->_capacity == 0 ? 4 : php->_capacity * 2;
        HPDataType* temp = (HPDataType*)realloc(php->_a, sizeof(HPDataType) * newCapacity);
        if(temp == NULL)
        {
            perror("relloc fail");
            exit(-1);
        }
        php->_a = temp;
        php->_capacity = newCapacity;
    }

    php->_a[php->_size] = x;

    AdjustUp(php->_a, php->_size);
    php->_size++;


}


void HeapPop(Heap* php)
{   
    assert(php);
    assert(php->_size > 0);
    swap(&(php->_a[0]), &(php->_a[php->_size -1]));

    php->_size--;
    AdjustDown(php->_a, php->_size, 0);
    
}

HPDataType HeapTop(Heap* php)
{
    assert(php);
    assert(php->_size > 0);
    return php->_a[0];
    
}