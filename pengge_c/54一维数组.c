#include<stdio.h>
int main()
{
//数组存放一组相同数据的数据类型
//c99之前数组数组长度是常量 之后支持变长数组
    // int iarr[10] = {1,2,3};  //剩余的默认初始化0；
    // char ch[5] = {'3','3'};  //剩余默认初始化 '\0'
    // char ch2[5] = "abc";      //剩余默认初始化 这样子会默认多一个'\0'
    // int arr3[] = {1,34,4,5,6,66};   //不初始化长度

//数组的访问[]
//[]下表引用操作符号
    // int arr[] = {1,2,3,4,5,6,7,8,9,10}; //栈区里面连续的空间，注意数组编号是从零开始
    // int sz = sizeof arr / sizeof arr[0];
    // int i = 0;
    // for(i=0;i<sz;i++)
    //     {
    //         printf("%d\n",arr[i]);
    //     }
    

    //数组在内存中时连续的
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int i = 0;
    int sz = sizeof arr / sizeof arr[0];
    for(i=0;i<sz;i++)
    {
        printf("%p\n",arr+i);
    }












    return 0;
}