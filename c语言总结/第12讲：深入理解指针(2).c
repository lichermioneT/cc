#include<stdio.h>


// void print(int arr[], int sz)
void print(int* arr, int sz)
{
    int i = 0;
    for(i = 0; i < sz; i++)
    {
        printf("%d ", arr[i]);
    }


}


void bubble_sort(int* arr, int sz)
{

    int i = 0;
    for(i = 0; i < sz -1; i++)
    {
        int flag = 1;
        int j = 0;
        for(j = 0; j < sz -1 -i; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = 0;
            }
        }

        if(flag == 1)
            break;
    }
}

void prit_arr(int* arr, int sz)
{
    int i = 0;
    for(i = 0; i < sz; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{


// 数组名
/*
    int arr[] = {1,2,3,45,6,7,99,6,10,22,333,1,0,1};
    int* p1 = arr;
    int* p2 = &arr[0];
    
    printf("%p \n", p1);
    printf("%p \n", p2);

    // 例外
    // sizeof(数组名)
    // &数组名

    int sz = sizeof(arr);
    printf("%d \n", sz);
    // int(*p)[14] = &arr; 数组指针

*/


// 指针访问数组
/*
    int arr[] = {1,2,5,6,4,7,8,9,6,10};
    int* p = arr;
    int sz = sizeof(arr) / sizeof(arr[0]);

    int i = 0;
    for(i = 0; i < sz; i++)
    {   
        // 完全等价的
        printf("%d ", *(p + i));
        printf("%d ", *(arr + i));
        printf("%d ", p[i]);
        printf("%d ", arr[i]);
    }
    printf("\n");
*/

// ⼀维数组传参，形参的部分可以写成数组的形式，也可以写成指针的形式。

/*
    int arr[] = {1,2,4,5,6,9,87,266,222,55,3};
    int sz = sizeof(arr) / sizeof(arr[0]);
    print(arr, sz);
*/



// 冒泡排序
/*
    int arr[] = {1,2,34,6,85,6,46,2,4,1,66,66,7741,2,66332,11,23,4};
    int sz = sizeof(arr) / sizeof(arr[0]);
    bubble_sort(arr, sz);
    prit_arr(arr, sz);
*/


// 二级指针

/*
    int x = 55;

    int* p1 = &x;
    int** p2 = &p1;

    printf("%p \n", p2);

    printf("%p \n", *p2);
    printf("%p \n", &x);

    printf("%d \n", **p2);
    printf("%d \n", *p1);
    printf("%d \n", x);
*/


// 指针数组
/*
    int x = 1;
    int y = 2;
    int z = 3;

    int* p[] = {&x, &y, &z}; // 指针数组

    printf("%p \n", p[0]);
    printf("%p \n", &x);
    printf("%d \n", *p[0]);
*/

/*
    int arr1[] = {1,2,5};
    int arr2[] = {7,8,10};
    int arr3[] = {66,88,11};

    int* p[] = {arr1, arr2, arr3};

    printf("%d \n", *(*(p + 0) + 0));
    printf("%d \n", *(*(p + 0) + 1));
    printf("%d \n", *(*(p + 0) + 2));
    printf("%d \n", p[0][0]);
    printf("%d \n", p[0][1]);
    printf("%d \n", p[0][2]);
*/






















    return 0;
}