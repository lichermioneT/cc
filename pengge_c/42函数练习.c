#include<stdio.h>

//布尔类型只有真假的
//数组元素传参的实际上地址  数组元素太大浪费空间么
//能被4整除，并且不能被100整除
//能被400整除的
//if和else if 只能进去一个

//函数实现闰年
 void is_leap_year(int year)
 {
            if(((year % 4 == 0)&&(year % 100 != 0))||(year % 400 ==0)) //  逻辑语句判断
                {
                    printf("%d\n",year);
                }
 }

//函数的功能要实现的足够简单，单一实现
int is_leap_year2(int year)
{
    if(((year % 4 == 0)&&(year % 100 != 0))||(year % 400 ==0)) //  逻辑语句判断
        return 1;
    else
        return 0;
}

//二分法查找元素函数实现
//数组传参实际上首地址的、
//在函数内部计算传入的参数，计算参数数组的大小不靠谱的 
int  binary_search(int arr[],int k,int size)
{
    int left = 0;
    int right = size -1;
    while (left <= right)
    {
     int mid = left + (right -left)/2;
     if(arr[mid] < k)
        {
            left = mid +1;
        }
     else if (arr[mid] >k)
        {
            right  = mid -1;
        }
    else
        {
            return mid;
        }
    }
return -1;
}


int add(int* p)
{
    (*p)++;


}


//有序数组的查找

int main()
{


    // int year = 0;
    // for(year = 1000;year <=2000;year++)
    //     {
    //         if(((year % 4 == 0)&&(year % 100 != 0))||(year % 400 ==0))
    //             {
    //                 printf("%d\n",year);
    //             }
    //     }



    // int i = 0;
    // for(i=1000;i<=2000;i++)
    //     {
    //         is_leap_year(i);
    //     }


   

//写函数首先想这个函数怎么用
//函数的参数
//找打返回下标，没找到返回-1
    // int arr[] = {1,2,3,4,5,6,7,8,9,10};
    // int k = 7;
    // int sz = sizeof(arr) /sizeof(arr[0]);
    // //调用函数来实现二分法
    // int ret = binary_search(arr,k,sz);
    // if(ret == -1)
    // {
    //     printf("没有找到");
    // }
    // else
    // {
    //     printf("找到了，下标是：%d",ret);
    // }


//调用一次函数num加增加1
//传入指针来改变外部参数的变量
    int num = 0;
    add(&num);
    printf("%d\n",num);
    add(&num);
    printf("%d\n",num);
    add(&num);
    printf("%d\n",num);
    add(&num);
    printf("%d\n",num);









    return 0;
}