#include "queue.h"
void QueueInit(queue* pq)
{
    assert(pq);
    pq->head = pq->tail = NULL;
}

void QueueDestory(queue* pq)
{   
    assert(pq);
    queueNode* cur = pq->head;

    while (cur != NULL)
    {
        queueNode* next = cur->next;
        free(cur);
        cur=cur->next;
    }

    pq->head = pq->tail  = NULL;
}

void QueuePush(queue* pq, QDataType x)
{
    assert(pq);
    queueNode* newnode = (queueNode*)malloc(sizeof(queueNode));
    if(newnode ==  NULL)
    {
        perror("malloc");
        exit(-1);
    }

    newnode->data = x;
    newnode->next = NULL;

    if(pq->head == NULL)
    {
        pq->head = pq->tail = newnode;
    }
    else
    {
        pq->tail->next = newnode;
        pq->tail = newnode;
    }
}