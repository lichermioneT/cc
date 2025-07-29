#include<stdio.h>


int main()
{


// 数组，用来存放一类数据相同的数据类型
// 数组元素个数不能为零
// type arr_name[常量值]

// 数组初始化

    // int arr[] = {1,2,3,4,5,6,7,8,9,10,11};


// 数组类型
    // 数组也是有类型的，数组算是⼀种⾃定义类型，去掉数组名留下的就是数组的类型。

// 数组的使用
// 在C语⾔中数组的访问提供了⼀个操作符 [] ，这个操作符叫：下标引⽤操作符。

/*
    int arr[] = {1,2,3,4,5,6,7,8,9,10,11};
    printf("%d \n", arr[0]);
    printf("%d \n", *(arr + 0));
    printf("%d \n", arr[3]);
    printf("%d \n", *(arr + 3));

    int i = 0;
    for(i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        printf("%d \n", arr[i]);
        printf("%d \n", *(arr + i)); // 这两种写法都是等价的
    }
*/


// 数组数据的输入

/*
    int arr[] = {1,2,4,5,6,7,8,9,10};
    int i = 0;
    int sz = sizeof(arr) / sizeof(arr[0]);
    for(i = 0; i < sz; i++)
    {
        printf("%d \n", arr[i]);
        printf("%d \n", *(arr + i));

    }

    int* p = arr;
    for(i = 0; i < sz; i++)
    {
        scanf("%d", &arr[i]);
        scanf("%d", (arr + i));
        scanf("%d", (p + i));
    }
*/

// ⼀维数组在内存中的存储

/*
    int arr[] = {1,2,3,45,6,7,8,6,8,4,52,22,44};
    int sz = sizeof(arr) / sizeof(arr[0]);

    int i = 0;
    for(i = 0; i < sz; i++)
    {
        printf("%p \n", &arr[i]);
        printf("%p \n", arr + i);
    }
*/

// sizeof计算字节

/*
    int arr[40] = {0};   // 数据类型 int [10]
    int sz = sizeof(arr); // 总共字节数
    int le = sizeof(arr) / sizeof(arr[0]);
    printf("%d \n", sz);
    printf("%d \n", le);
*/


/*

// 二维数组
// type arr_name[常量值1][常量值2]；
// 二维数组类型 type [常量值1][常量值2]；

    int arr1[2][5] = {1,2,3,4,2,1,2,3,4,5};
    int arr2[][5] = {1,2,3,4,2}; // 列不能省略

    int i = 0;
    for(i = 0; i < 2; i++)
    {
        int j = 0;
        for(j = 0; j < 5; j++)
        {
            printf("%d ", arr1[i][j]);
        }
        printf("\n");
    }

*/

/*
// 二维数组在内存的存储
    int arr1[2][5] = {1,2,3,4,2,1,2,3,4,5};
    int i = 0;
    for(i = 0; i < 2; i++)
    {
        int j = 0;
        for(j = 0; j < 5; j++)
        {
            printf("%p \n", &arr1[i][j]);
        }
    }

*/


/*
//  边长数组
//  多个字符从两端移动，向中间汇聚

    char arr1[] = "hello lichermionex!";
    char arr2[] = "###################";
    int left = 0;
    int right = sizeof(arr1) / sizeof(arr1[0]);

    while(left <= right)
    {
        arr2[left] = arr1[left];
        arr2[right] = arr1[right];
        left++;
        right--;
        printf("%s\n", arr2);
    }
*/

// 二分查找法

    int arr[] = {1,2,4,5,6,7,8,9,55,77,99,100};
    int left = 0;
    int right = sizeof(arr) / sizeof(arr[0]) - 1;
    int mind = (left + right) / 2;
    int key = 77;
    while (left <= right)
    {
        if(arr[mind] > key)
        {
            right = mind -1;
        }
        else if(arr[mind] < key)
        {
            left = mind + 1;
        }
        else
        {
            printf("找到了：下标是：%d\n", mind);
            break;
        }
        
        mind = (left + right) / 2;
    }
    

















    return 0;
}