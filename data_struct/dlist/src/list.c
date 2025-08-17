#include "list.h"

ListNode* BuyListNode(LTDataType x)
{   
    // 创建一个节点 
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
    assert(phead);  // 确保传入的头节点不为空，避免空指针访问

    // 获取当前链表的尾节点（头节点的prev指向尾节点）
    ListNode* tail = phead->prev; // 尾巴节点

    // 创建一个新节点，并把数据 x 存入新节点
    // 尾巴节点
    ListNode* newnode = BuyListNode(x); // 把数据放进去
    

// 尾处理
    // 让原尾节点的 next 指向新节点
    tail->next = newnode;

    // 新节点的 prev 指向原尾节点
    newnode->prev = tail;


// 头处理
    // 新节点的 next 指向头节点，保持循环链表特性
    newnode->next = phead;

    // 头节点的 prev 更新为新节点，保持头节点的 prev 始终指向尾节点
    phead->prev = newnode;
}


void ListPopBack(ListNode* phead)
{
    assert(phead);
    assert(phead->next !=  phead);

    ListNode* tail = phead->prev;

    ListNode* tailpre = tail->prev;

    tailpre->next = phead;
    phead->prev = tailpre;

    free(tail);
    tail= NULL;
}


void ListPushFront(ListNode* phead, LTDataType x)
{
    assert(phead);
    ListNode* first = phead->next;

    // 这是一个新节点的！！！！
    ListNode* newnode = BuyListNode(x);


    phead->next = newnode;
    newnode->next = phead;
    
    newnode->next =  first;
    first->prev = newnode;

}

void ListPopFront(ListNode* phead)
{
    assert(phead);

    ListNode* frist = phead->next;
    
    
}

















