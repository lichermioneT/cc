#include "list.h"


int main()
{


// 双向循环列表
    ListNode* phead = ListInit(); // phead指向一个结构体数组
                                  // 一个数据都没的时候，next，prev都指向自己
                                  // data = 0
    ListPushBack(phead, 1);
    ListPushBack(phead, 2);
    ListPushBack(phead, 3);
    ListPushBack(phead, 4);
    ListPrint(phead);

    ListPopBack(phead);
    ListPopBack(phead);
    ListPrint(phead);
    ListPopBack(phead);
    ListPopBack(phead);
    ListPrint(phead);
    ListPopBack(phead);
    




    return 0;
}