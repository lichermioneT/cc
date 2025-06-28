//循环语句
//while循环语句
#include<stdio.h>
int main()
{
    int i  = 0;
    while (i<=100)
    {   
        i++;                                          //break是跳出整个训话
        if(i==66)                                     //continue是跳出本次循环，注意跳出循环的时候 循环条件的改变
            continue;
         printf("%d\n",i-1);
         
    }
    












































    return 0;
}