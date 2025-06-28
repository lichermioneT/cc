#include<stdio.h>
//递归实现简单，但是消耗计算机资源
//实现静态变量来实现

//递归实现阶乘
int fact(int x)
{
    if(x>1)
    return x * fact(x-1);
    else
    {
        return 1;
    }
}

//递归实现斐波那契
//递递递递递————————归归归归归归
//递归实现很浪费计算资源——————————>使用迭代实现
int fib(int x)
{
    if(x<=2)
        return 1;
    else
        return fib(x-1) + fib(x-2);

}

//递归实现，不用太多的重复计算
int fib2(int x)
{
    int a = 1;
    int b = 1;
    int c = 0;
    while (x >= 3)
    {
        c = a + b;
        a = b;
        b = c;
        x--;
    }
    return c ;
}

int main()
{

    // int x = 0;
    // scanf("%d",&x);
    // int r = fact(x);
    // printf("%d\n",r);

    // int x = 0;
    // scanf("%d",&x);
    // int ret = fib(x);
    // printf("%d",ret);
    // return 0;

    int x = 0;
    scanf("%d",&x);
    int ret = fib2(x);
    printf("%d",ret);



}

//汉诺塔和青蛙跳台阶实现