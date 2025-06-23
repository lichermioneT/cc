#include<stdio.h>

void select_sort(int* arr, int size)
{
    for(int i = 0; i < size - 1; i++)
    {
        int minindex = i;
        for(int j = i + 1; j < size; j++)
        {
            if(arr[minindex] > arr[j])
            {
                minindex = j;
            }
        }

        if(minindex != i) // 避免不必要的交换
        {
            int temp = arr[i];
            arr[i] = arr[minindex];
            arr[minindex] = temp;
        }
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
    print_array(arr,sz);

    select_sort(arr,sz);
    
    print_array(arr,sz);





}