#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

typedef int STDataType;

typedef struct stack
{
    int* _a;
    int _top; // 栈顶
    int _capacity;
}stack;

void stackInit(stack* pst)
{
    assert(pst);
    STDataType* temp =  (STDataType*)malloc(sizeof(STDataType) * 4);
    if(temp == NULL)
    {
        perror("malloc");
        exit(-1);
    }

    pst->_a = temp;
    pst->_top = 0;
    pst->_capacity = 4;
}

void stackDestory(stack* pst)
{
    assert(pst);

    free(pst->_a);
    pst->_a = NULL;

    pst->_top = pst->_capacity = 0;
}

void stackPrint(stack* pst)
{
    assert(pst);
    int i = 0;
    for(i =  0; i < pst->_top; i++)
    {
        printf("%d ", pst->_a[i]);
    }
    printf("\n");
}

void stackPushBack(stack* pst, STDataType x)
{
    assert(pst);
    if(pst->_capacity == pst->_top)
    {   
        int newcapacity = pst->_capacity == 0 ? 4 : pst->_capacity * 2;
        STDataType* temp = (STDataType*)realloc(pst->_a, sizeof(STDataType) * newcapacity);
        if(temp == NULL)
        {
            perror("ralloc failed");
            exit(-1);
        }

        pst->_a = temp;
        pst->_capacity = newcapacity;
    }

    pst->_a[pst->_top] =  x;
    pst->_top++;
}

void stackPop(stack* pst)
{
    assert(pst);
    assert(pst->_top > 0);
    --(pst->_top);
}

int stackSize(const stack* pst)
{
    assert(pst);

    return pst->_top;
}

int stackempty(const stack* pst)
{
    assert(pst);

    return pst->_top == 0 ? 1 : 0;
}

STDataType stacktop(stack* pst)
{
    assert(pst);
    assert(pst->_top > 0);

    return pst->_a[pst->_top - 1];
}

int main()
{
    stack st;
    stackInit(&st);
    stackPushBack(&st, 1);
    stackPushBack(&st, 2);
    stackPushBack(&st, 3);
    stackPushBack(&st, 4);
    stackPushBack(&st, 5);
    stackPushBack(&st, 6);

    printf("弹出元素演示:\n");
    while (!stackempty(&st)) 
    {
        printf("栈顶: %d\n", stacktop(&st)); // 打印栈顶
        stackPop(&st);                       // 弹出
        stackPrint(&st);                     // 打印当前栈
    }
}