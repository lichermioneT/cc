#include<stdio.h>

void menu()
{
  printf("***********************\n");
  printf("***** 1. play *****\n");
  printf("***** 0. exit *****\n");
  printf("***********************\n");
}





int main()
{

    int input = 0;
    do
    {
        menu();
        scanf("%d", &input);
        switch(input)
        {
            case 1:printf("打游戏\n");break;
            case 0:printf("退出游戏\n");break;
            default:printf("输入有误重新输入\n");break;
        }

    }while(input);














    return 0;
}