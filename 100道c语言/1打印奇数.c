#include <stdio.h>

int main()
{

// 解题思路： 1刚好是奇数，可以一直加2
// 解题思路：一直暴力循环，判断余数
    int i = 0;
    for(i = 1; i <= 100; i += 2)
    {
        printf("%d \n", i);
    }

    for(i = 1; i <= 100; i++)
    {
        if(i % 2 ==1)
        {
            printf("%d \n", i);
        }
    }
    
    i = 1;
    while(i <= 100)
    {
        printf("%d \n", i);
        i+=2;
    }

    i = 1;
    while(i <= 100)
    {
        if(i % 2 == 1)
        {
            printf("%d \n", i);
        }
        i++;
    }

    return 0;
}

