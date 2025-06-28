//用来存放一组相同的数据
//数组名就是首地址
#include<stdio.h>
int main()
{
    int i=0;
    int *p =  NULL;
    int arr[10] = {1,3,4,5,6,7,8,9,9,8};  //注意定义int arr[] 和引用 arr[]的标记  
    // printf("%d\n",arr[0]);
    // for(i=0;i<10;i++)
    // {
    //     printf("%d\n",arr[i]);
    // }

    p = arr;
    {
        while(i<10)
        {
            printf("%d\n",*p);
            p++;
            i++;
        }

    }
    return 0;
}