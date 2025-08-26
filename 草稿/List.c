#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

typedef int LDataTyped;

typedef struct List
{
    LDataTyped data;
    struct List* next;
    struct List* prve;
} List;

List* BuyListNode(LDataTyped x)
{
    List* node = (List*)malloc(sizeof(List));
    if(node == NULL)
    {
        perror("malloc");
        exit(-1);
    }

    node->data = x;
    node->next = NULL;
    node->prve = NULL;
    return node;
}

void ListPrint(List* phead)
{
    assert(phead);
    List* cur = phead->next;

    while(cur != phead)
    {
        printf("%d ", cur->data);
        
        cur = cur->next;
    }
    printf("\n");
}

List* ListInint()
{

    List* phead = BuyListNode(0);

    phead->next = phead;
    phead->prve = phead;
    return phead;
}

void ListPushBack(List* phead, LDataTyped x)
{
    assert(phead);
    List* newnode = BuyListNode(x);
    List* tail = phead->prve;

    tail->next = newnode;
    newnode->prve = tail;

    newnode->next = phead;
    phead->prve = newnode;
}

void ListPopBack(List* phead)
{

    assert(phead);
    assert(phead->next != phead);

    List* tail = phead->prve;
    List* tailprv = tail->prve;

    tailprv->next = phead;
    phead->prve = tailprv;

    free(tail);
    tail = NULL;

}


void ListPushFront(List* phead, LDataTyped x)
{
    assert(phead);

    List* first = phead->next;
    List* newnode = BuyListNode(x);

    phead->next = newnode;
    newnode->prve = phead;

    newnode->next = first;
    first->prve = newnode;

}

void ListPopFront(List* phead)
{
    assert(phead);
    assert(phead->next != phead);

    List* first = phead->next;
    List* second = first->next;

    phead->next = second;
    second->prve = phead;
}

List* ListFind(List* phad, LDataTyped x)
{
    assert(phad);

    List* cur = phad->next;
    while (cur != phad)
    {
        if(cur->data == x)
            return cur;
        cur = cur->next;
    }

    return NULL;
}

void ListInsert(List* pos, LDataTyped x)
{
    assert(pos);
    List* newnode = BuyListNode(x);

    List* posPrv = pos->prve;

    posPrv->next = newnode;
    newnode->prve = posPrv;

    newnode->next = pos;
    pos->prve = newnode;


}

void ListErase(List* pos)
{
    assert(pos);
    // 不能删除 头节点的

    List* posprv = pos->prve;
    List* postnext = pos->next;

    posprv->next = postnext;
    postnext->prve = posprv;
    free(pos);
}


int main()
{

    List* phead = ListInint();

    ListPushBack(phead, 1);
    ListPushBack(phead, 2);
    ListPushBack(phead, 3);
    ListPushBack(phead, 4);
    ListPushBack(phead, 6);
    ListPrint(phead);

    ListPopBack(phead);
    ListPopBack(phead);
    ListPopBack(phead);
    ListPopBack(phead);
    ListPopBack(phead);

    ListPushFront(phead, 1);
    ListPushFront(phead, 2);
    ListPushFront(phead, 3);
    ListPushFront(phead, 4);
    ListPushFront(phead, 5);
    ListPrint(phead);

    ListPopFront(phead);
    ListPopFront(phead);
    ListPopFront(phead);
    ListPopFront(phead);
    ListPopFront(phead);

    ListPushFront(phead, 1);
    ListPushFront(phead, 2);
    ListPushFront(phead, 3);
    ListPushFront(phead, 4);
    ListPushFront(phead, 5);
    ListPrint(phead);

    List* pos = ListFind(phead, 3);

    ListInsert(pos, 1000);
    ListPrint(phead);

    pos = ListFind(phead, 1000);

    ListErase(pos);
    ListPrint(phead);

    pos = ListFind(phead, 1);

    ListErase(pos);
    ListPrint(phead);



    return 0;
}

