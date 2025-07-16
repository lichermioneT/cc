#include <stdio.h>

int main()
{

    int arr[10] = {0};
    for(int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    int sz = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0; i < sz - 1; i++)
    {
        int flag = 1;
        for(int j = 0; j < sz - 1 - i; j++)
        {   
            if(arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = 0;
            }
        }

        if(flag)
        {
            break;
        }
    }
    
    for(int i  = 0; i < sz; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}

