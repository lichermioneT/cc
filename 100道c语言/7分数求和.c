#include <stdio.h>

int main()
{

    float f = 0;
    for(int i = 1; i <= 100; i++)
    {
        if(i % 2 == 0)
        {
            f -= (1.0 / i);
        }
        else
        {
            f += (1.0 / i);
        }
    }
    
    printf("%.6f", f);
    return 0;
}

