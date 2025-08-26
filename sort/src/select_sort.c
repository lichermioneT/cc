#include "sort.h"

void swap(int* p1,  int* p2)
{
    int temp = *p1;
    *p1 = *p2;;
    *p2 = temp;
}

void select_sort(int* a, int n)
{

    int begin = 0;
    int end = n - 1;

    while(begin < end)
    {   
        int maxpos = begin;
        int minpos = begin;

        int i = begin;
        for(i; i <= end; i++)
        {
            if(a[i] > a[maxpos])
            {
                maxpos = i;
            }

            if(a[i] < a[minpos])
            {
                minpos = i;
            }
        }

        swap(&a[begin], &a[minpos]);
        
        if(maxpos == begin)
            maxpos = minpos;
        swap(&a[end], &a[maxpos]);

        begin++;
        end--;
    }
}