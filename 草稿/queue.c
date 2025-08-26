#include <stdio.h>
#include <stdlib.h>
#include <assert.h>


typedef int QueueDataTyped;

typedef struct queueNode
{
    struct queueNode* next;
    QueueDataTyped data;
}queueNode;


typedef struct queue
{
    queueNode* head;
    queueNode* tail;
}queue;


void QueueInit(queue* pq)
{
    assert(pq);
    pq->head = NULL;
    pq->tail = NULL;
}

void QueueDestory(queue* pq)
{
    assert(pq);
    queueNode* cur = pq->head;

    while(cur != NULL)
    {
        queueNode* next = cur->next;
        free(cur);
        cur == NULL;
    }
    pq->tail = pq->tail = NULL;
}

void QueuePush(queue* pq, QueueDataTyped x)
{
    assert(pq);
    queueNode* newnode = (queueNode*)malloc(sizeof(queueNode));
    newnode->data = x;
    newnode->next = NULL;
    if(newnode == NULL)
    {
        perror("malloc");
        exit(-1);
    }

    if(pq->head == NULL)
    {
        pq->head = newnode;
        pq->tail = newnode;
    }
    else
    {
        pq->tail->next = newnode; // 否则把新节点挂到尾部
        pq->tail =  newnode;
    }

}

void QueuePop(queue* pq)
{
    assert(pq);
    assert(pq->head);
    
    queueNode* next = pq->head->next; // 第二个节点

    free(pq->head); // 释放第一个节点

    pq->head = next; // 指向第二个节点

    if(pq->head == NULL)
    {
        pq->tail = NULL;
    }
}


int QueueEmpty(queue* pq)
{
    assert(pq);
    assert(pq->tail);

    return pq->head == NULL ? 1 : 0;
}

int QueueSize(queue* pq)
{
    assert(pq);
    int size = 0;
    queueNode* cur = pq->head;
    while (cur != NULL)
    {
        size++;
        cur = cur->next;
    }

    return size;   
}


void queuePrint(queue* pq)
{   
    assert(pq);
    queueNode* cur = pq->head;

    while(cur != NULL)
    {
        printf("%d ", cur->data);
        cur = cur->next;
    }

    printf("\n");
}

QueueDataTyped  queueBack(queue* pq)
{
    assert(pq);
    assert(pq->head);
    return pq->tail->data;
}


QueueDataTyped QueueFront(queue* pq)
{
    assert(pq);
    assert(pq->head);
    return (pq->head->data);
}

int QueueEmpty(queue* pq)
{
    assert(pq);
    return pq->head == NULL ? 1 : 0;
}

int QueueSize(queue* pq)
{
    assert(pq);
    queueNode* cur = pq->head;
    int size = 0;
    while(cur != NULL)
    {
        ++size;
        cur = cur->next;
    }

    return size;
}

int main()
{
    queue q; // 存放队列的头和尾巴
    QueueInit(&q);
    QueuePush(&q, 1);
    QueuePush(&q, 2);
    QueuePush(&q, 3);
    queuePrint(&q);
    QueuePop(&q);
    queuePrint(&q);



}