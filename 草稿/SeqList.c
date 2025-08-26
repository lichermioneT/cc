#include <stdio.h>
#include <stdlib.h>
#include <assert.h>


typedef int SLDataType;

typedef struct SeqList
{
    SLDataType* a;  // 动态数组
    int size;       // 当前元素个数
    int capacity;   // 数组大小
}SeqList;

// 这里传地址，操作结构体
// 初始化开辟四个类型的空间
// 只要涉及开辟空间，就要检查开辟失败了没。
void SeqListInit(SeqList* ps)
{
    assert(ps);

    ps->a = (SLDataType*)malloc(sizeof(SLDataType) * 4);
    if(ps->a == NULL)
    {
        perror("malloc failed");
        exit(-1);
    }

    ps->size = 0;
    ps->capacity = 4;
}

void SeqListCheckCapacity(SeqList* ps)
{
    if(ps->size == ps->capacity)
    {
        int newCapacity = ps->capacity == 0 ? 4 : ps->capacity * 2;
        // int newCapacity = ps->capacity * 2;
        SLDataType* tmp = (SLDataType*)realloc(ps->a, sizeof(SLDataType) * newCapacity);
        if(tmp == NULL)
        {
            perror("malloc failed");
            exit(-1);
        }

        ps->a = tmp;
        ps->capacity = newCapacity;
    }
}

void SeqListPrint(SeqList* ps)
{
    assert(ps);
    int i = 0;
    for(i = 0; i < ps->size; i++)
    {
        printf("%d ", ps->a[i]);  // 注意是其他数据，占位符需要改变的
    }
    printf("\n");
}

void SeqListPushBack(SeqList* ps, SLDataType x)
{
    assert(ps);
    SeqListCheckCapacity(ps); // 只有涉及到插入数据都要考虑扩容的！！！！！！！！！！！
    ps->a[ps->size] = x;
    ps->size++;
}


void SeqListPopBack(SeqList* ps)
{
    assert(ps);
    assert(ps->size > 0);  // 至少确保有一个数据的嘛！！！！
    ps->size--;
}

void SeqListPushFront(SeqList* ps, SLDataType x)
{
    assert(ps);
    SeqListCheckCapacity(ps); // 涉及数据扩容考虑空间增减
    int end = ps->size - 1;

    for(end; end >= 0; end--)
    {
        ps->a[end + 1] = ps->a[end]; // 数据往后面移动一个
    }

    ps->a[0] = x;
    ps->size++;
}

void SeqListPopFront(SeqList* ps)
{
    assert(ps);
    assert(ps->size > 0); // 至少确保有一个数据的嘛！！！！

    int i = 0;
    for(i = 0; i < ps->size - 1; i++)
    {
        ps->a[i] = ps->a[i + 1];
    }

    ps->size--; // 注意size--
}

void SeqListInsert(SeqList* ps, size_t pos, SLDataType x)
{
    assert(ps);
    // 检查位置
    assert(pos <= (size_t)ps->size);  // 插入位置必须合法
    SeqListCheckCapacity(ps); // 只有涉及到插入数据都要考虑扩容的！！！！！！！！！！！
    
    for(int i = ps->size; i > (int)pos; i--)
    {
        ps->a[i] = ps->a[i - 1];
    }

    ps->a[pos] = x;
    ps->size++;
}

void SeqListErase(SeqList* ps,size_t pos)
{
    assert(ps);
    assert(pos < (size_t)ps->size);

    int i = (int)pos;
    for(i; i < ps->size - 1; i++)
    {
        ps->a[i] = ps->a[i + 1];
    }

    ps->size--;
}

void SeqListDestroy(SeqList* ps)
{
    assert(ps);
    free(ps->a);
    ps->a = NULL;
    ps->capacity = 0;
    ps->size = 0;
}

int main()
{

// 测试案例
    SeqList sl;
    SeqListInit(&sl);
    printf("capacity = %d \n", sl.capacity);
    printf("size     = %d \n", sl.size);
    printf("sl.a     = %p \n", sl.a);

    SeqListPushBack(&sl, 1);
    SeqListPushBack(&sl, 2);
    SeqListPushBack(&sl, 3);
    SeqListPushBack(&sl, 4);
    SeqListPrint(&sl);
    SeqListPushBack(&sl, 4);
    SeqListPushBack(&sl, 4);
    SeqListPushBack(&sl, 4);
    SeqListPrint(&sl);

    printf("capacity = %d \n", sl.capacity);
    printf("size     = %d \n", sl.size);
    printf("sl.a     = %p \n", sl.a);

    SeqListPopBack(&sl);
    SeqListPopBack(&sl);
    SeqListPopBack(&sl);
    SeqListPopBack(&sl);
    SeqListPopBack(&sl);
    SeqListPopBack(&sl);
    SeqListPrint(&sl);

    SeqListPushFront(&sl, 1);
    SeqListPushFront(&sl, 2);
    SeqListPushFront(&sl, 3);
    SeqListPushFront(&sl, 4);
    SeqListPushFront(&sl, 5);
    SeqListPrint(&sl);

    SeqListInsert(&sl,0, 77);
    SeqListInsert(&sl,0, 77);
    SeqListInsert(&sl,0, 77);

    SeqListPrint(&sl);
    SeqListErase(&sl,2);
    SeqListPrint(&sl);

    SeqListErase(&sl,2);
    SeqListPrint(&sl);
}