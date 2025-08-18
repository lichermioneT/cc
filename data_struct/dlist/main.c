#include "list.h"


void test()
{
    // 双向循环列表
    ListNode* phead = ListInit(); // phead指向一个结构体数组
                                  // 一个数据都没的时候，next，prev都指向自己
                                  // data = 0
                                  // 这个就是链表的头

    ListPushBack(phead, 1);
    ListPushBack(phead, 2);
    ListPushBack(phead, 3);
    ListPushBack(phead, 4);
    ListPrint(phead);


    ListPopBack(phead);
    ListPrint(phead);

    ListPopBack(phead);
    ListPrint(phead);

    ListPopBack(phead);
    ListPrint(phead);

    ListPopBack(phead);
    ListPrint(phead);

    // ListPopBack(phead);

    ListPushFront(phead, 1);
    ListPrint(phead);

    ListPushFront(phead, 2);
    ListPrint(phead);

    ListPushFront(phead, 3);
    ListPrint(phead);

    ListPushFront(phead, 4);
    ListPrint(phead);

    ListPushFront(phead, 5);
    ListPrint(phead);


    
    ListNode* pos = ListFind(phead,  3);
    ListInsert(pos, 30);
    ListPrint(phead);

    pos = ListFind(phead, 3);
    ListErase(pos);
    ListPrint(phead);


    pos = ListFind(phead, 5);
    pos->data = 77;
    ListPrint(phead);

    ListClear(phead);
    ListPrint(phead);

    ListDestory(&phead);

    printf("%p \n", phead);

}



int main()
{
    test();







    return 0;
}