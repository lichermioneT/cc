#include "stack.h"


int main()
{

// 栈：后进来的先出
// 迷宫问题
// 递归改成非递归

    stack st;
    stackInit(&st);

    stackPush(&st, 10);
    stackPush(&st, 20);
    stackPush(&st, 30);

    printf("栈大小: %d\n", stackSize(&st));   // 输出 3
    printf("栈顶: %d\n", stacktop(&st));      // 输出 30

    stackPop(&st);
    printf("栈顶: %d\n", stacktop(&st));      // 输出 20
    printf("栈是否为空: %d\n", stackempty(&st)); // 输出 0 (false)

    stackPop(&st);
    stackPop(&st);
    printf("栈是否为空: %d\n", stackempty(&st)); // 输出 1 (true)

    stackDestory(&st);






    return 0;
}