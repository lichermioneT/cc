#include <stdio.h>

int main()
{
    


    int num1 = 0;
    int num2 = 0;
    scanf("%d %d", &num1, &num2);

    int max = (num1 > num2? num1 : num2);
    while(!(max % num1 == 0 && max % num2 == 0))
    {
        max++;
    }

    printf("%d \n", max);

    return 0;
}

