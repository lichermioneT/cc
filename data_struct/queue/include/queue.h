#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

typedef int QDataType;

typedef struct queueNode
{
    struct queueNode* next;
    QDataType data;
}queueNode;


typedef struct queue
{
    queueNode* head;
    queueNode* tail;
}queue;


void QueueInit(queue* pq);
void QueueDestory(queue* pq);
void QueuePush(queue* pq, QDataType x);
void QueuePop(queue* pq);
QDataType QueueFront(queue* pq);
QDataType QueueFback(queue* pq);

int QueueEmpty(queue* pq);
int QueueSize(queue* pq);