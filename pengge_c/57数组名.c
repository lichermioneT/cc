//在函数里面计算数组的长度是不可能的
#include<stdio.h>
//这里的传入的第一个参数相当于指针
// int print(int arr[],int size)
// {
//     int i = 0;
//     for(i = 0;i<size;i++)
//     {
//         printf("%d\n",arr[i]);
//     }
// }

int main()
{
    // int arr[] = {1,2,3,4,5,6,7,8,9,20};
    // int size = sizeof(arr) / sizeof(arr[0]);
    // print(arr,size);

  

//数组确实是名首元素地址
//例外1 sizeof(数组名)  这里的数组名表示整个数组，计算的是整个数组的大小，单位是字节
//例外2 &数组名         这里的数组名表示整个数组 取出的是整个数组的地址
//c语言取地址就是取出这个变量或者常量的起始地址

    // int arr2[] = {1,2,3,4,5,6,7,8,9,20};
    // // printf("%p",arr2);
    // // printf("%p",&arr2);
    // // int n = sizeof(arr2);//
    // // printf("%d",n);

    // printf("%p\n",arr2);      //首元素地址
    // printf("%p\n",arr2+1);

    // printf("------------------------\n");
    // printf("%p\n",&arr2[0]);
    // printf("%p\n",&arr2[0]+1);

    // printf("------------------------\n");
    // printf("%p\n",&arr2);
    // printf("%p\n",&arr2+1);


//二维数组名的理解
    int arr3[3][4] = {1,2,3,4,5,6};
    int sz = sizeof(arr3);
    // printf("%d\n",sz); 整个数组的地址

    //二维数组的数组名也表示首元素的地址
    printf("%p\n",arr3);
    printf("%p\n",arr3+1);

//全部除以行数
    int hang = sizeof(arr3)  / sizeof(arr3[0]);
//行数除以行的个数
    int lie  = sizeof(arr3[0]) /sizeof(arr3[0][0]);

//差48个字节
    printf("%p\n",&arr3);
    printf("%p\n",&arr3+1);


    return 0;
}