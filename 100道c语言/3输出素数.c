#include <stdio.h>
#include <math.h>

int main()
{
    
    int i = 0;
    for(i = 100; i <= 200; i++)
    {
        int j = 2;
        int flag = 1;
        for(j = 2; j <= sqrt(i); j++)
        {
            if(i % j == 0)
            {   
                flag  = 0;
                break;
            }
        }
        
        if(flag)
        {
            printf("%d ", i);
        }
    }
/* gcc 3输出素数.c -o prime -lm */
/* ./prime */

    return 0;
}

