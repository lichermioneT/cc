#include<stdio.h>
int main()
{
//二级指针
    // int a = 100;
    // int* pa = &a; //一级指针变量
    // int* * ppa = &pa; //ppa二级指针变量 二级指针用来存放一级指针 变量的地址

    // **ppa = 200;  //解引用两次

    // // *pa = 10000;
    // printf("%d\n",a);

//指针数组 存放指针的数组
    
    // int a = 100;
    // int b = 20;
    // int c = 30;
    // int* parr[10] = {&a, &b, &c};  //存放指针的数组

    // printf("%d\n",*parr[0]);      //地址取出来在进行引用
    // printf("%d\n",*parr[1]);
    // printf("%d\n",*parr[2]);

    // printf("%zu\n",sizeof(parr));

    //指针数组构建二维数组
    int arr1[4] = {1,2,3,40};
    int arr2[4] = {2,34,5,6};
    int arr3[4] = {3,4,5,66};
    int* parr[4] ={arr1,arr2,arr3};
    int i = 0;
    for(i = 0;i < 3;i++)
    {
        int j = 0;
        for(j = 0;j < 4;j++)
        {
            printf("%d ",parr[i][j]);
        }
        printf("\n");
    }
    return 0;
}