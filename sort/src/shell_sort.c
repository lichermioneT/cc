#include "sort.h"

void Shell_sort(int* a, int sz)
{
    for(int gap = sz / 2; gap > 0; gap /= 2)
    {
        for(int i = gap; i < sz; i++)
        {
            int key = a[i];
            int j = i;

            // 插入排序思想
            while(j - gap >= 0 && a[j - gap] > key)
            {
                a[j] = a[j - gap];  // 比 key 大的元素后移
                j -= gap;
            }

            a[j] = key;  // key 插入到合适位置
        }
    }
}






