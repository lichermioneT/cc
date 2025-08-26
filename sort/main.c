#include "sort.h"


int main()
{


    srand(time(NULL));
    int arr[50] = {0};

    for(int i = 0; i < 50; i++)
    {
        arr[i] = rand() % 100;
    }

    print_arr(arr, 50);
    Shell_sort(arr, 50);
    print_arr(arr, 50);


    return 0;
}