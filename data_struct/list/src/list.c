#include "list.h"


/*
// 打印的时候传人一级指针，这个就是外外面的指针。
// 相当于把头指针赋值给了这个函数
void SListPrint(SListNode* phead)
{
    SListNode* cur = phead;
    while(cur != NULL)
    {
        printf("%d->", cur->data);
        cur = cur->next; // 依次向后走一个节点
    }
    printf("NULL\n");
}

SListNode* BuySListNode(SListDataType x)
{
    SListNode* newnode = (SListNode*)malloc(sizeof(SListNode)); // 申请内存 

    if (newnode == NULL)
    {
        perror("malloc");
        exit(-1);
    }
    newnode->data = x;
    newnode->next = NULL;
    return newnode;
}

// void SListPushBack(SListNode** phead, SListDataType x)
// {
//     assert(phead);

//     // 1. 创建新节点
//     SListNode* newnode = (SListNode*)malloc(sizeof(SListNode));
//     if (newnode == NULL)
//     {
//         perror("malloc");
//         exit(-1);
//     }
//     newnode->data = x;
//     newnode->next = NULL;

//     // 2. 判断是否是空链表
//     if (*phead == NULL)
//     {
//         *phead = newnode;  // 新节点作为头结点
//     }
//     else
//     {
//         // 3. 找到最后一个节点
//         SListNode* tail = *phead;
//         while (tail->next != NULL)
//         {
//             tail = tail->next;
//         }
//         // 4. 连接
//         tail->next = newnode;
//     }
// }

// void SListPushBack(SListNode** phead, SListDataType x)
// {
//     assert(phead);

//     SListNode* newnode = BuySListNode(x);  // 使用封装好的函数

//     if (*phead == NULL)
//     {
//         *phead = newnode;
//     }
//     else
//     {
//         SListNode* tail = *phead;
//         while (tail->next != NULL)
//         {
//             tail = tail->next;
//         }
//         tail->next = newnode;
//     }
// }

void SListPushBack(SListNode** phead, SListDataType x)
{   
    assert(phead);

    // SListNode* newnode = (SListNode*)malloc(sizeof(SListNode)); // 申请节点存放数据

    // if(newnode != NULL)
    // {
    //     newnode->data = x;
    //     newnode->next = NULL;
    // }
    // else
    // {
    //     perror("malloc");
    //     exit(-1);
    // }

    SListNode* newnode = BuySListNode(x);
    if(*phead == NULL)
    {
        *phead = newnode;
    }
    else
    {
        SListNode* tail = *phead;
        while(tail->next != NULL)
        {
            tail = tail->next;
        }
        tail->next = newnode;
    }
}

void SListPopBack(SListNode** phead)
{
    assert(phead);
    
    // NULL
    if(*phead == NULL)
    {
        return;
    }
    else if((*phead)->next == NULL)
    {
        free(*phead);
        *phead = NULL;
        return;
    }
    else
    {
        // SListNode* prev = NULL;
        // SListNode* tail = *phead;

        // while (tail->next != NULL)
        // {
        //     prev = tail;
        //     tail = tail->next;
        // }

        // free(tail);
        // tail = NULL;
        // prev->next = NULL;

        SListNode* prev = *phead;
        while(prev->next->next != NULL) // 找倒数第二个节点
        {
            prev = prev->next;
        }

        free(prev->next);
        prev->next = NULL;
        
    }

    // 只有一个节点


    // 很多个节点

}

void SListPushFront(SListNode** phead, SListDataType x)
{
    assert(phead);

    SListNode* newnode = BuySListNode(x);

     // 2. 新节点指向原头结点
    newnode->next = *phead;

    // 3. 更新头指针
    *phead = newnode;
}

void SListPopFront(SListNode** phead)
{
    // assert(phead);

    // if (*phead == NULL)
    // {
    //     // 空链表，什么也不做
    //     return;
    // }

    // SListNode* tmp = *phead;       // 保存原头结点
    // *phead = (*phead)->next;       // 头指针指向下一个节点
    // free(tmp);                     // 释放原头结点


    assert(phead);

    if(*phead == NULL)
    {
        return;
    }
    else
    {
        SListNode* tmp = *phead;       // 保存原头结点
        *phead = (*phead)->next;       // 头指针指向下一个节点
        free(tmp);                     // 释放原头结点
    }
}


int SListSize(SListNode** phead)
{
    int count = 0;
    SListNode* cur = *phead;
    while (cur)
    {
        count++;
        cur = cur->next;
    }
    return count;
}

SListNode* SListFind(SListNode* phead, SListDataType x)
{
    SListNode* cur = phead;
    while (cur)
    {
        if (cur->data == x)
        {
            return cur;  // 找到节点
        }
        cur = cur->next;
    }
    return NULL;  // 没找到
}


void SListInsertAfter(SListNode*pos, SListDataType x)
{
    assert(pos);

    SListNode* newnode = BuySListNode(x);
    newnode->next = pos->next;

    pos->next = newnode;

}

void SListEraseAfter(SListNode* pos)
{
    assert(pos);
    // pos->next = pos->next->next; // 不推荐

    if(pos->next)
    {
        SListNode* next = pos->next;
        SListNode* nextnext = next->next;
        pos->next = nextnext;
        free(next);
    }


}

*/


SListNode* BuySListNode(SListDataType x)
{
    SListNode* newnode = (SListNode*)malloc(sizeof(SListNode));
    if(newnode == NULL)
    {
        perror("malloc");
        exit(-1);
    }
    else
    {
        newnode->data = x;
        newnode->next = NULL;
        return newnode;
    }

}

void SListPrint(SListNode* phead)
{
    // assert(phead);

    SListNode* cur = phead;
    while (cur!= NULL)
    {   
        printf("%d->", cur->data);
        cur = cur->next;
        
    }
    printf("NULL\n");
}



void SListPushBack(SListNode** phead, SListDataType x)
{
    assert(phead);

    // SListNode* newnode = (SListNode*)malloc(sizeof(SListNode)); // 创建一个结构体指针变量
    // if(newnode == NULL)
    // {
    //     perror("malloc");
    //     return;
    // }
    // else
    // {
    //     newnode->data = x;
    //     newnode->next = NULL;
    // }

    SListNode* newnode = BuySListNode(x);

    if(*phead == NULL)
    {
        *phead = newnode;
        return;
    }

    SListNode* tail = *phead;
    while (tail->next != NULL)
    {
        tail = tail->next;
    }

    tail->next = newnode;
}

void SListPopBack(SListNode** phead)
{
    assert(phead);

    if(*phead == NULL)
    {
        return;
    }
    else if((*phead)->next == NULL)
    {
        free(*phead);
        *phead = NULL;
        return;
    }
    else
    {
        SListNode* prev = NULL;
        SListNode* tail = *phead;

        while(tail->next != NULL)
        {
            prev = tail;
            tail = tail->next;
        }
        free(tail);
        tail = NULL;
        prev->next = NULL;
    }
}

void SListPushFront(SListNode** phead, SListDataType x)
{   
    assert(phead);

    SListNode* newnode = (SListNode*)sizeof(SListNode);
    newnode = BuySListNode(x);

    newnode->next = *phead;
    *phead = newnode;

}

void SListPopFront(SListNode** phead)
{
    assert(phead);

    if(*phead ==  NULL)
    {
        return;
    }
    // else if((*phead)->next == NULL)
    // {
    //     free(*phead);
    //     *phead = NULL;
    // }
    // else
    // {
    //     (*phead)->next = (*phead)->next->next;
    // }

    else
    {
        SListNode* temp = *phead;
        *phead = temp->next;
        free(temp);
    }

}

int  SListSize(SListNode* phead)
{
    int count = 0;
    SListNode* cur = phead;
    while (cur != NULL)
    {
        count++;
        cur=cur->next;
    }
    return count;
}


SListNode* SListFind(SListNode* phead, SListDataType x)
{
    SListNode* cur = phead;

    while (cur != NULL)
    {
        if(cur->data == x)
        {
            return cur;
        }
       
        cur = cur->next;
    }

    return NULL;
}



