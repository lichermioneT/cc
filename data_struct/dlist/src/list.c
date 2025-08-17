#include "list.h"

ListNode* BuyListNode(LTDataType x)
{   
    ListNode* node = (ListNode*)malloc(sizeof(ListNode));
    node->next = NULL;
    node->prev = NULL;
    node->data = x;

    return node;
}

void ListPrint(ListNode* phead)
{
    assert(phead);
    ListNode* cur = phead->next;
    while (cur != phead)
    {
        printf("%d->", cur->data);
        cur = cur->next;
    }
    printf("\n");
    
}

// void ListInit(ListNode** phead)
// {
//     *phead = BuyListNode(0);
//     (*phead)->next = *phead;
//     (*phead)->prev = *phead;
// }

ListNode* ListInit()
{
    ListNode* phead = BuyListNode(0);
    phead->next = phead;
    phead->prev = phead;

    return phead;
}

void ListPushBack(ListNode* phead, LTDataType x)
{
    assert(phead);
    ListNode* tail = phead->prev;
    ListNode* newnode = BuyListNode(x);

    tail->next = newnode;

    newnode->prev = tail;

    newnode->next = phead;
    phead->prev = newnode;
}