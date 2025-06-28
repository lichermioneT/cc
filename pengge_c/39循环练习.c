//数组参数是数组首元素的地址
//数组参数是数组首元素的地址
#include<stdio.h>
#include <stdlib.h>
#include <time.h>  // 包含 time 函数，用于设置随机数种子
void menu()
{
    printf("######################################\n");
    printf("########-----选择1玩猜数子游戏------#####\n");
    printf("########-----选择0退出-------###########\n");
    printf("######################################\n");
}

int game(int x)
{
    srand(time(NULL));
    int random_number = rand() % 101;
    // int guess_num = 0;
    // scanf("%d",&guess_num);
    if(x > random_number)
        printf("你猜的数字过大");
    else if(x < random_number)
        printf("您猜的数字过小");
    else
        printf("恭喜您对了");

  
}

int main()
{
    // 设置随机数种子
    // srand(time(NULL));
    // 生成 1 到 100 的随机数
    // int random_number = rand() % 100 + 1;
    // 打印随机数
    



//猜随机数，提示猜大猜小
    // int guess_num = 0;
    // int i = 0;
    // printf("请输入您要猜测的数(0--100)\n");
    // while (i<10)
    // {   
    //     i++;
    //     scanf("%d",&guess_num);
    //     if(guess_num != random_number)
    //         {
    //             if(guess_num>random_number)
    //                 {
    //                     printf("你猜的数字太大了\n");
                        
    //                 }
    //             else
    //                 {
    //                     printf("你猜的数字太小了\n");
                        
    //                 }

    //         }
    //     else
    //         printf("恭喜您猜对了,猜了%d\n",i);
            
    // }
    

//猜数字代码优化过程
    // int guess_num = 0;
    // int random_number;
    // int i = 0;
    // // 初始化随机数生成器
    // srand(time(NULL));
    // // 生成 0 到 100 的随机数
    // random_number = rand() % 101;

    // printf("请输入您要猜测的数 (0--100)\n");

    // while (i < 10) 
    // {
    //     printf("剩余机会：%d\n", 10 - i);  // 显示剩余机会
    //     printf("请输入猜测的数字：");
        
    //     if (scanf("%d", &guess_num) != 1)  //scanf("%d", &guess_num) != 1 用于检查用户输入的有效性
    //     {  // 输入有效性检查
    //         printf("无效输入，请输入一个整数。\n");
    //         while (getchar() != '\n');    // 清空输入缓冲区
    //         continue;
    //     }

    //     i++;  // 增加猜测次数

    //     if (guess_num == random_number) {
    //         printf("恭喜您猜对了，猜了 %d 次！\n", i);
    //         break;  // 猜对了，结束循环
    //     } else if (guess_num > random_number) {
    //         printf("你猜的数字太大了\n");
    //     } else {
    //         printf("你猜的数字太小了\n");
    //     }
    // }

    // if (i == 10 && guess_num != random_number) {
    //     printf("很抱歉，您没有猜对，正确数字是 %d\n", random_number);
    // }

    int input = 0;
    
    do{
        menu();
        scanf("%d",&input);
        switch (input)
            {
            case 1:
                printf("玩猜数字游戏");
                int i = 0;
                printf("请输入您要猜几次");
                scanf("%d",&i);
                while (i)
                {   int x = 0;
                    printf("请输入您要猜测的数字");
                    scanf("%d",&x);
                    game(x);
                    i--;
                }
                
                
                break;
            case 0:
                printf("选择位0,直接退出");
                break;
            default:
                printf("选择错误，重新选择");
                break;

            }
    }while (input);
  
    
    
    
















































































































    return 0;
}