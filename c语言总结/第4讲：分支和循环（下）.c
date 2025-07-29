#include <stdio.h>
#include <stdlib.h>
#include <time.h>


// void srand(unsigned int seed);
// time_t time(time_t *t);

// srand((unsigned int)time(NULL));  // 显式转换
// srand(time(NULL));  // 隐式转换，最常用写法

// 生产随机值的公式
// rand() % (max - min + 1) + min

void menu()
{
 printf("***********************\n");
 printf("****** 1. play ******\n");
 printf("****** 0. exit ******\n");
 printf("***********************\n");
}

void game()
{
    int r = rand() % (100) + 1;
    int guess_num = 0;
    printf("游戏进行开始, 请输入你的您的数字：");
    while (1)
    {   
        
        scanf("%d", &guess_num);
        if(guess_num > r)
            printf("您猜测的数字太大了\n");
        else if(guess_num < r)
            printf("您猜测的数字太小了\n");
        else 
        {
            printf("恭喜您才猜对了，数字是%d \n", r);
            break;
        }        

    }
    
}

int main()
{

    srand((unsigned int)time(NULL));
    int input = 0;
    do
    {
        menu();
        printf("请选择:>");
        scanf("%d", &input);
        switch (input)
        {
            case 1: game(); break;
            case 0: break;
            default : printf("输入错误\n");break;
     
        }
    }
    while(input);










    return 0;
}