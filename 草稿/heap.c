
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <string.h>

typedef int HPDataType;

typedef struct Heap
{   
    HPDataType* _a;
    int _size;
    int _capacity;
}Heap;

void Swap(HPDataType* p1, HPDataType* p2)
{
    HPDataType temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

void AdjustDown(HPDataType* a, int n, int root)
{
    int parent = root;
    int child = parent * 2 + 1;

    while(child < n)
    {
        if((child + 1) < n && a[child + 1] < a[child])
        {
            child++;
        }

        if(a[child] < a[parent])
        {
            Swap(&a[child], &a[parent]);
            parent = child;
            child = parent * 2 + 1;
        }
        else
        {
            break;
        }

    }

}

void  AdjustUp(HPDataType* a, int n, int child)
{
    int parent = (child - 1) / 2;

    while(child > 0)
    {
        if(a[child] < a[parent])
        {
            Swap(&a[child], &a[parent]);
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
    assert(php);
    assert(a);

    php->_a = (HPDataType*)malloc(sizeof(HPDataType) * n);
    memcpy(php->_a, a, sizeof(HPDataType) * n);

    php->_size = n;
    php->_capacity = n;

    for(int i = (n - 2) / 2; n >= 0; n--)
    {
        AdjustDown(php->_a, php->_size, n);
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
    for(int i = (n - 2) / 2; i >= 0; i--)
    {
        AdjustDown(a, n, i);
    }

    int end = n - 1;
    while(end > 0)
    {
        Swap(&a[0], &a[end]);
        AdjustDown(a, end, 0);
        end--;
    }
}

void HeapPush(Heap* php, HPDataType x)
{
    assert(php);
    if(php->_size == php->_size)
    {   
        int newcapacity = php->_capacity == 0 ? 4 : php->_capacity * 2;
        HPDataType* temp = (HPDataType*)realloc(php->_a, sizeof(HPDataType) * newcapacity);
        if(temp == NULL)
        {
            perror("realloc failed");
            exit(-1);
        }

        php->_a = temp;
        php->_capacity = newcapacity;
    }

    php->_a[php->_size++] = x;

    AdjustUp(php->_a, php->_size, php->_size - 1);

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

int main()
{

    int a[] = {1,2,3,6,48,6,6,12,6,4,633,8,23};
    int sz = sizeof(a) / sizeof(a[0]);

    Heap hp;
    HeapInit(&hp, a, sz);

    for(int i = 0; i < hp._size; i++)
    {
        printf("%d ", hp._a[i]);
    }
    printf("\n");


    HeapSort(a, sz);
    for(int i = 0; i < sz; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");








    return 0;
}