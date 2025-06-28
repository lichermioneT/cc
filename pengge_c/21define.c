#include<stdio.h>
//define定义的标识符常量
#define max 22
//宏的名，参数，宏体
#define add(x,y) ((x) + (y))
int main()
{
    printf("%d\n",max);
    int arr[max]={0};
    int a =100;
    int c =1;
    int sum = add(a,c);
    return 0;
}