#include "stack.h"


void stackInit(stack* pst)
{
    assert(pst);

    pst->_a = (STDataType *)malloc(sizeof(STDataType) * 4);
    pst->_capacity = 4;
    pst->_top = 0;
}

void stackDestory(stack* pst)
{
    assert(pst);
    free(pst->_a);
    pst->_a = NULL;
    pst->_capacity = pst->_top = 0;
}

void stackPush(stack* pst, STDataType x)
{
    assert(pst);
    if(pst->_top == pst->_capacity)
    {
        pst->_capacity *= 2;
        STDataType* temp = (STDataType*)realloc(pst->_a, pst->_capacity * sizeof(STDataType));
        if(temp == NULL)
        {
            perror("realloc");
            exit(-1);
        }
        else
        {
            pst->_a = temp;
            temp = NULL;
        }
    }

    pst->_a[pst->_top] = x;
    pst->_top++;
}

void stackPop(stack* pst)
{
    assert(pst);
    assert(pst->_top > 0);
    --(pst->_top);
}

int stackSize(const stack* st)
{
    assert(st);
    return st->_top;
}

int stackempty(const stack* st)
{
    assert(st);
    return st->_top == 0 ? 1 : 0;
}


STDataType stacktop(stack* ps)
{
    assert(ps);
    assert(ps->_top > 0);
    return ps->_a[ps->_top-1];
}