#include<stdio.h>

int main()
{
    //  msdn
    //int ch = 0;  //获取字符然后变成int类型，
    // while ((ch=getchar()) != EOF)     //缓冲区里面放东西
    // {
    //     putchar(ch);
    // }
    
    // char password[20] = {0};
    // scanf("%s",password);
    // printf("请确认您的密码(Y/N)\n");        //缓冲区里面前面的被passwprd拿走  剩下的被ret拿走
    // getchar();                          //读取缓冲区里面的上次剩下的东西 但是这种方法不推荐的 因为输入的符号带有空个的话
    // int ret = getchar();
    // if('Y'==ret)
    // {
    //     printf("yes\n");
    // }
    // else
    // {
    //     printf("no\n");
    // }
  
    
    // int ch = 0;
    // char password[20] = {0};
    // scanf("%s",password);

    // while ((ch=getchar()) != '\n')
    // {
    //     ;                                        //while循环一直读取缓冲器里面的数据，
    // }
    //                                                //键盘的输入
    // printf("请输入您的密码(Y/N)");                   //scanf读取缓冲区里面的东西 注意规律？？！！  这里只需要理解缓冲区的数据
    // int ret = getchar();
    // if('Y'==ret)
    // {
    //     printf("yes\n");
    // }
    // else
    // {
    //     printf("no\n");
    // }


    // char ch = '\0';
    // while ((ch = getchar()) != EOF)
    // {
    //     if(ch < '0' || ch > '9')        //输出字符串，字符串是ASCLL码存放的 
    //         continue;                   //缓冲区里面的数
    //     putchar(ch);
        
    // }
    






































    return 0;
}