#include <stdio.h>
#include <stdlib.h>
#include <assert.h>


typedef int LNDataType;
typedef struct ListNode
{
    LNDataType data;
    struct ListNode* next;
}ListNode;

ListNode* CreateNode(LNDataType x)
{
    ListNode* newnode = (ListNode*)malloc(sizeof(ListNode));
    if(newnode == NULL)
    {
        perror("malloc failed");
        exit(-1);
    }

    newnode->next = NULL;
    newnode->data = x;

    return newnode;
}

void ListNodePrint(ListNode* head)
{   
    assert(head);
    ListNode* cur = head;
    while(cur->next != NULL)
    {
        printf("%d->", cur->data);
        cur = cur->next;
    }
    printf("NULL\n");
}

void ListNodePushBack(ListNode** head, LNDataType x)
{
    assert(head);
    ListNode* newnode = CreateNode(x);
    if(*head == NULL)
    {
        *head= newnode;
    }
    else
    {
        ListNode* cur = *head;
        while(cur->next != NULL)
        {
            cur = cur->next;
        }
        cur->next = newnode;
    }
}

void ListNodePopBack(ListNode** head)
{
    assert(head);
    if(*head ==  NULL)
    {
        return;
    }
    else if((*head)->next == NULL)
    {
        free(*head);
        *head = NULL;
    }
    else
    {
        ListNode* cur = *head;
        ListNode* tailpre = *head;
        while (cur->next != NULL)
        {
            tailpre = cur;
            cur = cur->next;
        }

        free(cur);
        tailpre->next = NULL;
    }
}

void ListNodePushFront(ListNode** head, LNDataType x)
{
    assert(head);
    ListNode* newnode = CreateNode(x);
    if(*head == NULL)
    {
        *head = newnode;
    }
    else
    {
        ListNode* first = *head;
        *head = newnode;
        newnode->next = first;
    }
}

void ListNodePopFront(ListNode** head)
{
    assert(head);
    if(*head == NULL)
    {
        return;
    }
    else if((*head)->next == NULL)
    {
        free(*head);
        *head = NULL;
    }
    else
    {
        
        ListNode* next = (*head)->next;
        free(*head);
        *head = next;
    }
}

ListNode* ListNodeFind(ListNode* head, LNDataType x)
{
    assert(head);

    ListNode* cur = head;
    while (cur != NULL)  // 遍历整个链表
    {
        if (cur->data == x)
        {
            return cur;   // 找到则返回当前节点
        }
        cur = cur->next;  // 移动到下一个节点
    }

    return NULL; // 没找到则返回 NULL
}

void ListInsertAfter(ListNode* pos, LNDataType x)
{
    assert(pos);
    ListNode* newnode = CreateNode(x);
    ListNode* posnext = pos->next;

    pos->next = newnode;
    newnode->next = posnext;
}


int main()
{

    ListNode* plist = NULL;
    ListNodePushBack(&plist, 1);
    ListNodePushBack(&plist, 2);
    ListNodePushBack(&plist, 3);
    ListNodePushBack(&plist, 4);
    ListNodePushBack(&plist, 5);
    ListNodePrint(plist);

    ListNodePopBack(&plist);
    ListNodePrint(plist);

    ListNodePopBack(&plist);
    ListNodePrint(plist);

    ListNodePopBack(&plist);
    ListNodePrint(plist);

    ListNodePopBack(&plist);
    ListNodePrint(plist);

    ListNodePushFront(&plist, 1);
    ListNodePushFront(&plist, 2);
    ListNodePushFront(&plist, 3);
    ListNodePushFront(&plist, 4);
    ListNodePushFront(&plist, 5);
    ListNodePushFront(&plist, 6);
    ListNodePrint(plist);

    ListNodePopFront(&plist);
    ListNodePrint(plist);

    ListNodePopFront(&plist);
    ListNodePrint(plist);

    ListNodePopFront(&plist);
    ListNodePrint(plist);

    ListNodePopFront(&plist);
    ListNodePrint(plist);

    ListNodePopFront(&plist);
    ListNodePrint(plist);
    return 0;
}