#include<stdio.h>

void insert_sort(int*arr, int size)
{
    for(int i = 1; i < size; i++)
    {   
        
        int min = arr[i];
        int j = i - 1;
        for(j; j >= 0 && arr[j] > min; j--)
        {
                arr[j + 1] = arr[j];
            
        }
        arr[j + 1] = min;
    }
}

// 打印数组函数
void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{

    int arr[] = {1,23,5,6,456,7,54,75,54,74,5};
    int sz = sizeof(arr) / sizeof(arr[0]);

    print_array(arr, sz);
    
    insert_sort(arr,sz);

    print_array(arr, sz);




}