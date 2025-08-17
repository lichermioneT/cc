#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

// 顺序表，联系存储的
// 静态顺序表

/*
typedef int SLDataType;
#define N 10

struct SeqList
{
    SLDataType a[N];
    int size;
};
*/

typedef int SLDataType;

typedef struct SeqList
{
    SLDataType* a;
    int size;
    int capacity;
} SL, SeqList;


// void SeqListPushBack(struct SeqList* ps,  SLDataType x);
// void SeqListPopBack(struct SeqList* ps);
// void SeqListPushFront(struct SeqList* ps,  SLDataType x);
// void SeqListPopFront(struct SeqList* ps);
// void SeqListInsert(struct SeqList* ps, int pos, SLDataType x);
// void SeqListErase(struct SeqList* ps, int pos);

void SeqListInit(SL* ps); // 传地址
void SeqListCheckCapacity(SL* ps);
void SeqListPrint(SL* ps);


void SeqListPushBack(SL* ps,  SLDataType x);
void SeqListPopBack(SL* ps);
void SeqListPushFront(SL* ps,  SLDataType x);
void SeqListPopFront(SL* ps);

void SeqListInsert(SL* ps, int pos, SLDataType x);
void SeqListErase(SL* ps, int pos);

int SeqListFind(SL* ps, SLDataType x);
void SeqListSort(SL* ps);

void SeqListDestory(SL* ps);

void SeqListSort(SL* ps);