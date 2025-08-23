#pragma once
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

// 指针就是存放地址的

void HeapInit(Heap* php, HPDataType* a, int n);
void HeapDestory(Heap* php);

void AdjustDown(HPDataType*a, int n, int root);

void HeapSortDesc(int* a, int n);


void HeapPush(Heap* php, HPDataType x);

void HeapPop(Heap* php);

HPDataType HeapTop(Heap* php);