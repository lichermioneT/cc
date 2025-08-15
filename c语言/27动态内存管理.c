#include <stdio.h>
#include <stdlib.h>


int main()
{

// void* malloc(size_t size);
// 开辟的是字节
// 注意强转

    if(0)
    {
        int*p = (int*)malloc(10 * sizeof(int));
        if(p == NULL)
        {
            perror("malloc");
            return 1;
        }

        // 使用空间
        int i = 0;
        for(i = 0; i < 10; i++)
        {
            p[i] = i + 1;
        }

        for(i = 0; i < 10; i++)
        {
            printf("%d \n", p[i]);
        }

        free(p); // 你已经没有去使用权了，但是你还是可以找到的。free()释放空指针。
        p=NULL;  // 现在你已经找不到了
    }

    // 如果你不是释放，程序结束的时候操作系统也会自动回收的
    // 所有你的空间不用了，你就还给操作系统，这样子一直占着

// 参数单位是字节
// 成功是起始地址，失败NULL
// 动态内存的空间可以调整大小
// 动态内存的空间是在堆区

// 栈区，函数参数，局部变量
// 堆区，动态内存
// 全局区，全局变量，static修饰的变量


// void *calloc(size_t nmemb, size_t size);
// 可以一次性分配多个元素的内存（传入元素个数和单个元素大小）。
// 会把分配到的内存全部清零（即所有字节设为 0）。

    if(0)
    {
        int* p = (int*)calloc(10, sizeof(int));
        int i = 0;
        for(i = 0; i < 10; i++)
        {
            printf("%d \n", p[i]);
        }
        free(p);
        p = NULL;
    }



// void *realloc(void *ptr, size_t new_size);
// 

    if(0)
    {
        int* p = (int*)malloc(4 * sizeof(int));
        if(p == NULL)
        {
            perror("malloc");
        }

        printf("%p \n", p);

        int* temp = (int*)realloc(p, 5* sizeof(int));
        if(temp != NULL)
        {
            p = temp;
        }
        else
        {
            perror("realloc");
        }
        // 1~20
        // 1~20

        printf("%p \n", p);
    }
    
// 空指针解引用操作
// 只要申请内存就要判断！！！！

    // int* p = (int*)malloc(10 * sizeof(int));

    // if(p == NULL)
    // {
    //     perror("malloc");
    //     return 1;
    // }

    // int i = 0;
    // for(i = 0; i < 10; i++)
    // {
    //     p[i] = i;
    // }
    // free(p);
    // p = NULL;


// 动态开辟的空间越界访问！！！
    // int* p = (int*)malloc(10 * sizeof(int));

    // if(p == NULL)
    // {
    //     perror("malloc");
    //     return 1;
    // }

    // int i = 0;
    // // 这里越界访问了
    // for(i = 0; i < 11; i++)
    // {
    //     p[i] = i;
    // }
    // free(p);
    // p = NULL;


// malloc/calloc/realloc 只能free配套使用

    // int a = 10;
    // int* p =&a;
    // free(p);
    // p = NULL;

// 释放动态内存开辟空间的一部分
// 不要让动态内存开辟的指针乱走


// 对同一块空间的多次释放
// 忘记释放
































    return 0;
}