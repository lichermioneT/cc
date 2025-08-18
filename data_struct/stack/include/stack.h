#pragma once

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



void stackInit(stack* pst);
void stackDestory(stack* pst);

void stackPush(stack* pst, STDataType x);

void stackPop(stack* pst);

int stackSize(const stack* st); 

int stackempty(const stack* st);

STDataType stacktop(stack* ps);
