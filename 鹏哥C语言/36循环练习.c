#include<stdio.h>
//小技巧 sum =sum *i 累乘
//小技巧 sum =sum +i 累加
int main()
{


//计算n的阶乘
    // int i = 0;
    // scanf("%d",&i);
    // int sum = 1;
    // for(i;i>0;i--)
    // {
    //     sum =sum * i;
    // }

    // printf("%d\n",sum);


//n的n项阶乘求和
    // int i = 0;
    // int j = 0;
    // int sum = 0;
    // scanf("%d",&i);
    // for(i;i>0;i--)
    // {   
    //     int sum1 =1;
    //     for(j=i;j>0;j--)
    //     {
    //         sum1 = sum1 * j;
            
    //     }
    //     printf("%d\n",sum1);
    //     sum = sum + sum1;     
    // }
    // printf("%d\n",sum);



//有序数组---二分法查找/折半查找
    // int num[10] ={1,2,3,4,5,6,7,8,9,10};
    // int k = 11;
    // int i = 0;
    // int size = sizeof num / sizeof num[2];

    // int left = 0;
    // int right = size-1;

    // while (left<=right)
    // {
    //     int mid = (left + right) / 2;
    //     if(num[mid]<k)
    //     {
    //         left = mid + 1;
    //     }
    //     else if (num[mid]>k)
    //     {
    //         right = mid -1;
    //     }
    //     else
    //     {
    //         printf("找到了下表是%d\n",mid);
    //         break;
    //     }
        
    // }
    
    // if(left>right)
    // {
    //     printf("找不到了\n");
    // }
    return 0;
}