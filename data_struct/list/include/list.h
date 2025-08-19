#pragma once

#include <stdio.h>
#include <assert.h>
#include <stdlib.h>

typedef int SListDataType;

typedef struct SListNode
{
    SListDataType data;
    struct SListNode* next; // 指向下一个节点的指针
}SListNode;

SListNode* BuySListNode(SListDataType x);
void SListPrint(SListNode* phead);


void SListPushBack(SListNode** phead, SListDataType x);

void SListPopBack(SListNode** phead);

void SListPushFront(SListNode** phead, SListDataType x);
void SListPopFront(SListNode** phead);

int  SListSize(SListNode* phead);

SListNode* SListFind(SListNode* phead, SListDataType x);

void SListInsertAfter(SListNode*pos, SListDataType x);
void SListEraseAfter(SListNode* pos);