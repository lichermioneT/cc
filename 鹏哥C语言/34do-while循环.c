#include<stdio.h>
int main()
{
    //do while至少循环一次
    //循环注意循环变量 否则死循环
    // int i = 1;
    // do
    // {
    //     printf("%d\n",i);
    //     i++;
    // } while (i<=10);      //do while循环里面 while后面；；；；；；；；；；；记住
    

    int i = 1;
    do
    {  
        if(i==5)
            continue;      //注意cintinue跳出循环。会不会改变循环的条件
        printf("%d\n",i);
        i++;
    } while (i<=10);  

























    return 0;

}