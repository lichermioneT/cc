#include "SeqList.h"


void test1()
{
    SeqList s1;
    SeqListInit(&s1); // 数据初始化

    SeqListPushBack(&s1, 100); // 数据增容设计到空间的增加
    SeqListPushBack(&s1, 200);
    SeqListPushBack(&s1, 400);
    SeqListPushBack(&s1, 800);
    SeqListPushBack(&s1, 900);
    SeqListPushBack(&s1, 1000);
    SeqListPushBack(&s1, 7700);
    SeqListPushBack(&s1, 80);
    SeqListPushBack(&s1, 6600);

    SeqListPrint(&s1);

    SeqListPopBack(&s1);
    SeqListPrint(&s1);

    SeqListPopBack(&s1);
    SeqListPrint(&s1);

    SeqListPopBack(&s1);
    SeqListPrint(&s1);

    SeqListPopBack(&s1);
    SeqListPrint(&s1);


    SeqListPushFront(&s1, -1);
    SeqListPushFront(&s1, -2);
    SeqListPushFront(&s1, -3);
    SeqListPushFront(&s1, -4);

    SeqListPrint(&s1);

    SeqListPopFront(&s1);
    SeqListPopFront(&s1);
    SeqListPopFront(&s1);
    SeqListPrint(&s1);

    SeqListDestory(&s1);

}


int main()
{

    test1();

// 数据初始化
// 数据扩容，涉及增容
















    return 0;
}