#include "queue.h"


int main()
{

// 可以数组
// 可以链表
    
    queue q; // 里面是存放queueNode* 的指针的
    QueueInit(&q);

    // 测试是否为空
    printf("队列是否为空: %d\n", QueueEmpty(&q));

    // 入队
    QueuePush(&q, 10);
    QueuePush(&q, 20);
    QueuePush(&q, 30);
    QueuePush(&q, 40);

    printf("队列大小: %d\n", QueueSize(&q));
    printf("队头元素: %d\n", QueueFront(&q));
    printf("队尾元素: %d\n", Queueback(&q));

    // 出队
    QueuePop(&q);
    printf("\n出队一次...\n");
    printf("队列大小: %d\n", QueueSize(&q));
    printf("队头元素: %d\n", QueueFront(&q));
    printf("队尾元素: %d\n", Queueback(&q));

    // 再次出队
    QueuePop(&q);
    printf("\n再次出队...\n");
    printf("队列大小: %d\n", QueueSize(&q));
    printf("队头元素: %d\n", QueueFront(&q));
    printf("队尾元素: %d\n", Queueback(&q));

    // 清空队列
    while(!QueueEmpty(&q))
    {
        printf("弹出: %d\n", QueueFront(&q));
        QueuePop(&q);
    }

    printf("队列是否为空: %d\n", QueueEmpty(&q));

    QueueDestory(&q);









    return 0;
}