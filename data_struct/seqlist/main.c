#include "SeqList.h"


void test1()
{
    SL s1;
    SeqListInit(&s1);

    // 尾插
    SeqListPushBack(&s1, 10);
    SeqListPushBack(&s1, 20);
    SeqListPushBack(&s1, 30);
    SeqListPushBack(&s1, 40);
    SeqListPushBack(&s1, 50);
    printf("尾插 5 个元素: ");
    SeqListPrint(&s1);

    // 头插
    SeqListPushFront(&s1, 5);
    printf("头插 5: ");
    SeqListPrint(&s1);

    // 中间插入
    SeqListInsert(&s1, 3, 99); // 在下标 3 位置插入 99
    printf("在下标 3 插入 99: ");
    SeqListPrint(&s1);

    // 尾插（测试 pos == size 的情况）
    SeqListInsert(&s1, s1.size, 88);
    printf("在末尾插入 88: ");
    SeqListPrint(&s1);

    // 删除指定位置
    SeqListErase(&s1, 2); // 删除下标 2 的元素
    printf("删除下标 2 元素: ");
    SeqListPrint(&s1);

    // 查找
    int pos = SeqListFind(&s1, 40);
    if (pos != -1)
        printf("找到 40，下标 = %d\n", pos);
    else
        printf("没找到 40\n");

    // 尾删
    SeqListPopBack(&s1);
    printf("尾删一个: ");
    SeqListPrint(&s1);

    // 头删
    SeqListPopFront(&s1);
    printf("头删一个: ");
    SeqListPrint(&s1);

    SeqListSort(&s1);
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