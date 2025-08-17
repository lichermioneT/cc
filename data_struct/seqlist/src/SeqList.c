#include "SeqList.h"

void SeqListInit(SL* ps)
{
    ps->a = (SLDataType*)malloc(sizeof(SLDataType) * 4);
    if(ps->a == NULL)
    {
        perror("malloc");
        exit(-1);
    }

    ps->size = 0;
    ps->capacity = 4;
}

void SeqListPrint(SL* ps)
{
    assert(ps);
    int i = 0;
    for(i = 0; i < ps->size; i++)
    {
        printf("%d ", ps->a[i]);
    }
    printf("\n");
}

void SeqListCheckCapacity(SL* ps)
{
    if(ps->size == ps->capacity)
    {
        ps->capacity *= 2;
        SLDataType* tmp = realloc(ps->a, sizeof(SLDataType) * ps->capacity);
        if(tmp == NULL)
        {
            perror("realloc");
            exit(-1);
        }
        else
        {
            ps->a = tmp;
            // tmp = NULL;
        }
    }
}



// 插入数据设计扩容
void SeqListPushBack(SL* ps,  SLDataType x)
{
    assert(ps);
    SeqListCheckCapacity(ps);

    ps->a[ps->size] = x;
    ps->size++;
}

void SeqListPopBack(SL* ps)
{
    assert(ps);
     assert(ps->size > 0); // 空表不能删除
    ps->size--;
}

void SeqListPushFront(SL* ps,  SLDataType x)
{   
    assert(ps);
    SeqListCheckCapacity(ps);

    int end = ps->size - 1;
    for(end; end >= 0; end--)
    {
        ps->a[end + 1] = ps->a[end]; // 后移一个
    }
    ps->a[0] = x;
    ps->size++;
}


void SeqListPopFront(SL* ps)
{
    assert(ps);
    assert(ps->size > 0);
    int i = 0;
    for(i = 0; i < ps->size-1; i++)
    {
        ps->a[i] = ps->a[i + 1];
    }
    ps->size--;
}

void SeqListInsert(SL* ps, int pos, SLDataType x)
{
    assert(ps);
    assert(pos >= 0 && pos <= ps->size); // 允许在末尾插入
    SeqListCheckCapacity(ps);

    // 0 1 34 7 x
    // 3
    // 4
    for(int i = ps->size - 1; i >= pos; i--)
    {
        ps->a[i + 1] = ps->a[i];
    }
    ps->a[pos] = x;
    ps->size++;
}

void SeqListErase(SL* ps, int pos)
{
    assert(ps);
    assert(pos >= 0 && pos < ps->size); // 确保位置合法

    for(int i = pos; i < ps->size - 1; i++) // ps->size-1 指向有效数据的前一个，因为<。
    {
        ps->a[i] = ps->a[i + 1];
    }
    ps->size--; // 元素个数减 1
}



int SeqListFind(SL* ps, SLDataType x)
{
    assert(ps);

    int i = 0;
    for(i = 0; i < ps->size; i++)
    {
        if(ps->a[i] == x)
        {
            return i;
        }
    }

    return -1; // 没找到返回 -1
}




void SeqListDestory(SL* ps)
{

    free(ps->a);
    ps->a = NULL;
    ps->size = ps->capacity = 0;

}


void SeqListSort(SL* ps)
{

    int i = 0;
    for(i = 0; i < ps->size-1; i++)  // size个元素，排列size-1次
    {
        int flag = 1;
        int j = 0;
        for(j = 0; j < ps->size - 1 - i; j++)
        {
            if(ps->a[j] > ps->a[j + 1])
            {
                int temp = ps->a[j];
                ps->a[j] = ps->a[j + 1];
                ps->a[j + 1]= temp;
                flag = 0;
            }

        }

        if(flag == 1)
        {
            break;
        }
    }
}





