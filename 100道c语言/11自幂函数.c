#include <stdio.h>

int pow_int(int x)
{
    return x * x * x;
}

int main()
{
    

    for(int i = 1; i < 100000; i++)
    {
        int sum = 0;
        int n = i;
        while(n)
        {
           sum += pow_int(n % 10);
           n /= 10;
        }

        if(sum == i)
        {
            printf("%d \n", i);
        }
    }

    return 0;
}

