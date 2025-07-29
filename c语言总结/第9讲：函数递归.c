#include<stdio.h>


int fact(int x)
{
    if(x < 0)
        return 0;
    if(x == 0)
        return 1;
    else
        return x * fact(x - 1);
}


void print(int x)
{
    if(x > 9)
    {
        print(x / 10);
    }
    printf("%d ", x % 10);
}

int fib(int x)
{
    if(x == 0)
        return 0;
    else if( x == 1)
        return 1;
    else
        return fib(x - 1) + fib(x - 2);
}


int main()
{
    printf("%d \n", fact(5));
    print(123456);













    return 0;
}