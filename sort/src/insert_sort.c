#include "sort.h"


// 核心思想，

void Insert_sort(int* arr, int sz)
{
    for(int i = 1; i < sz; i++) // 认为第一个有序,从第二个数据开始排序
    {
        int key = arr[i]; // 记录要插入的数据

        int j = i - 1; // 前面都输有序的
        while(j >= 0 && arr[j] < key) // 排序升序
        {
            arr[j + 1] = arr[j]; // 前面有序的往后面移动
            j--;
        }
        arr[j + 1] = key;
    }
}

