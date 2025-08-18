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
    ListNode* cur = phead->next; // 真正第一个存放数据的节点

    while (cur != phead)
    {
        printf("%d->", cur->data);
        cur = cur->next;
    }
    printf("phead\n");
    
}

// 初始化头节点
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
//     assert(phead);  

//     ListNode* tail = phead->prev;  // 找到尾巴节点

//     ListNode* newnode = BuyListNode(x);  // 新节点已经创建好了，接下来就是链接
    

// //  尾巴节点相连接
//     tail->next = newnode;
//     newnode->prev = tail;

// // 头部相连接
//     newnode->next = phead;
//     phead->prev = newnode;

    ListInsert(phead, x);
}


// // 尾插：把值 x 的新结点插到“当前尾结点 tail”和“头结点 phead”之间
// void ListPushBack(ListNode* phead, LTDataType x) {
//     assert(phead);               // 1) 基本校验：phead 不得为 NULL

//     // 2) 找到当前尾结点。带头结点的循环链表有个不变式：
//     //    phead->prev 始终指向“最后一个有效结点”（空表时就是 phead 自己）
//     ListNode* tail = phead->prev;

//     // 3) 申请新结点并写入数据
//     ListNode* newnode = BuyListNode(x);

//     // 4) 连接四条指针（顺序很关键，但这四条在本实现中无前后依赖，也可按下列顺序写）
//     //    目标结构：tail <-> newnode <-> phead

//     //    a) 旧尾的 next 指向新结点
//     tail->next = newnode;
//     //    b) 新结点的 prev 指回旧尾
//     newnode->prev = tail;
//     //    c) 新结点的 next 指向头结点，保持“循环”特性
//     newnode->next = phead;
//     //    d) 头结点的 prev 更新为新结点（新的“尾”）
//     phead->prev = newnode;

//     // 到这里完成：
//     // - 若原本是空表：tail == phead，四条赋值后形成 phead <-> newnode <-> phead
//     // - 若原本非空：把 newnode 接在旧尾 tail 和 phead 之间，成为新尾
// }

// void ListPopBack(ListNode* phead)
// {
//     assert(phead);
//     assert(phead->next !=  phead);

//     ListNode* tail = phead->prev; // 找到尾巴

//     ListNode* tailpre = tail->prev; // 尾巴前面的一个

//     tailpre->next = phead; // 链接头
//     phead->prev = tailpre; // 链接尾

//     free(tail);
//     tail= NULL;
// }

// void ListPopBack(ListNode* phead)
// {
//     assert(phead);
//     assert(phead->next != NULL);

//     ListNode* tail = phead->prev;     // 尾节点
//     ListNode* tailpre = tail->prev;   // 尾二节点

//     tailpre->next = phead; // 尾连头
//     phead->prev = tailpre; // 头连尾

//     free(tail);
//     tail = NULL;    

// }

void ListPopBack(ListNode* phead)
{
    // assert(phead != NULL);
    // assert(phead->next !=  phead);

    // ListNode* tail = phead->prev;
    // ListNode* tailpre = tail->prev;

    // tailpre->next = phead;
    // phead->prev = tailpre;

    // free(tail);
    // tail = NULL;

    ListErase(phead->prev);
}

void ListPushFront(ListNode* phead, LTDataType x)
{
//     assert(phead);
//     ListNode* first = phead->next; // 第一个节点

//     // 这是一个新节点的！！！！
//     ListNode* newnode = BuyListNode(x);

// // 前面链接起来
//     phead->next = newnode;
//     newnode->prev = phead;

// // 后面连链接起来
//     newnode->next =  first;
//     first->prev = newnode;


    ListInsert(phead->next, x);
}




void ListPopFront(ListNode* phead)
{
    // assert(phead);
    // assert(phead->next != phead);
    // ListNode* frist = phead->next;  // 第一个节点
    // ListNode* second = frist->next; // 第二个节点 
    // //phead first second

    // phead->next = second;
    // second->prev = phead;

    // free(frist);
    // frist = NULL;
    

    ListErase(phead->next);
}


ListNode* ListFind(ListNode* phead, LTDataType x)
{
    assert(phead);
    ListNode* cur =  phead->next;

    while (cur != phead)
    {
        if(cur->data == x)
            return cur;
        cur = cur->next;
    }
    return  NULL;
}

void ListInsert(ListNode* pos, LTDataType x)
{
    assert(pos);
    
    ListNode* newnode = BuyListNode(x);

    ListNode*  posPrev = pos->prev;

    posPrev->next = newnode;
    newnode->prev = posPrev;

    newnode->next = pos;
    pos->prev = newnode;
}

void ListErase(ListNode* pos)
{
    assert(pos);

    ListNode* posPrve = pos->prev;
    ListNode* posNext = pos->next;

    
    posPrve->next = posNext;
    posNext->prev = posPrve;
    
    free(pos);  // 最后再 free
}



// void ListErase(ListNode* pos)
// {
//     assert(pos);

//     // 防止删除头结点（哨兵）
//     if (pos->next == NULL || pos->prev == NULL)  
//     {
//         // 说明 pos 不是合法的链表结点
//         return;
//     }

//     if (pos->next == pos && pos->prev == pos) 
//     {
//         // 说明 pos 是孤立结点（通常就是头结点）
//         return;
//     }

//     // 也可以直接写成：如果 pos 是头结点，直接返回
//     // if (pos == phead) return;

//     ListNode* posPrev = pos->prev;
//     ListNode* posNext = pos->next;

//     posPrev->next = posNext;
//     posNext->prev = posPrev;

//     free(pos);  // 最后再 free
// }

void ListDestory(ListNode** phead)
{   assert(*phead);

    // 销毁数据
    ListClear(*phead);
    free(*phead);
    *phead = NULL;
}


void ListClear(ListNode* phead)
{
    assert(phead);

    // 清理所有节点的数据，保留头节点，可以继续使用
    ListNode* cur = phead->next;
    while (cur != phead)
    {
        ListNode* Next = cur->next;
        free(cur);
        cur = Next;
    }

    phead->next = phead;
    phead->prev= phead;
}





