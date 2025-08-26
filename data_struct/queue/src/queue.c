#include "queue.h"

void QueueInit(queue* pq)
{
    assert(pq);
    pq->head = pq->tail = NULL;  // 第一次一个节点没有，直接传空指针
}

void QueueDestory(queue* pq)
{   
    assert(pq);
    queueNode* cur = pq->head; // 第一个节点

    while (cur != NULL)
    {
        queueNode* next = cur->next; // 保存下一个节点
        free(cur);
        cur=next;
    }

    pq->head = pq->tail  = NULL;
}

void QueuePush(queue* pq, QDataType x)
{
    assert(pq);
    queueNode* newnode = (queueNode*)malloc(sizeof(queueNode));  // 创建一个节点
    if(newnode ==  NULL)
    {
        perror("malloc");
        exit(-1);
    }

// 开始放数据
    newnode->data = x;
    newnode->next = NULL;

    // 如果队列为空，head 和 tail 都指向新节点
    if(pq->head == NULL)
    {
        pq->head = pq->tail = newnode;
    }
    else
    {   
        // 否则把新节点挂到尾部
        pq->tail->next = newnode;
        pq->tail = newnode;
    }

}



void QueuePop(queue* pq)
{
    assert(pq);
    assert(pq->head);
    queueNode* next = pq->head->next;
    free(pq->head);
    pq->head =next;

    if(pq->head == NULL)
    {
        pq->tail = NULL;
    }
}


QDataType QueueFront(queue* pq)
{
    assert(pq);
    assert(pq->head);
    return (pq->head->data);
}

QDataType Queueback(queue* pq)
{
    assert(pq);
    assert(pq->tail);
    return (pq->tail->data);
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

/*void QueueInit(queue* pq)
{
    assert(pq);
    pq->head = pq->tail = NULL;
}

void QueueDestroy(queue* pq)
{
    assert(pq);
    queueNode* cur = pq->head;
    while (cur != NULL)
    {
        queueNode* next = cur->next;
        free(cur);
        cur = next;
    }
    pq->head = pq->tail = NULL;
}

void QueuePush(queue* pq, QDataType x)
{
    assert(pq);
    queueNode* newnode = (queueNode*)malloc(sizeof(queueNode));
    if (newnode == NULL)
    {
        perror("malloc");
        exit(-1);
    }

    newnode->data = x;
    newnode->next = NULL;

    if (pq->head == NULL)
    {
        pq->head = pq->tail = newnode;
    }
    else
    {
        pq->tail->next = newnode;
        pq->tail = newnode;
    }
}

void QueuePop(queue* pq)
{
    assert(pq);
    assert(pq->head);

    queueNode* next = pq->head->next;
    free(pq->head);
    pq->head = next;

    if (pq->head == NULL)
    {
        pq->tail = NULL;
    }
}

QDataType QueueFront(queue* pq)
{
    assert(pq);
    assert(pq->head);
    return pq->head->data;
}

QDataType QueueBack(queue* pq)
{
    assert(pq);
    assert(pq->tail);
    return pq->tail->data;
}

bool QueueEmpty(queue* pq)
{
    assert(pq);
    return pq->head == NULL;
}

int QueueSize(queue* pq)
{
    assert(pq);
    queueNode* cur = pq->head;
    int size = 0;
    while (cur != NULL)
    {
        ++size;
        cur = cur->next;
    }
    return size;
}
*/