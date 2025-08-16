#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct S
{
    int i;  //0-3
    char c; //4
    double d; // 8-15
    int data[];
    // int data[0]; 有些编译器需要写零
};


struct s2
{
    int i;
    int* pi;
};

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


    // if(0)
    // {
    //     char* GetMemory()
    //     {
    //         char* p = (char *)malloc(100);
    //         return p;
    //     }
    //     void Test(void)
    //     {
    //         char *str = NULL;
    //         str = GetMemory();        // char* p = str
    //         strcpy(str, "hello world"); // 空指针解引用，error
    //         printf("%s \n", str);
    //         free(str);
    //         str == NULL;
    //     }

    //     Test();
    // }


// 不能返回局部变量的地址
// 可以放回局部变量
// 局部变量会拷贝一份

    // if(0)
    // {
    //     char* GetMemory(void)
    //     {
    //         char p[] = "hello world"; // 局部变量
    //         return p;
    //     }
    //     void Test(void)
    //     {
    //         char *str = NULL;
    //         str = GetMemory();  // 野指针了已经是，
    //         printf("%s \n", str);
    //     }

    //     Test();
    // }


    // if(1)
    // {
    //     void GetMemory(char **p, int num)
    //     {
    //         *p = (char *)malloc(num);
    //     }
    //     void Test(void)
    //     {
    //         char *str = NULL;
    //         GetMemory(&str, 100);
    //         strcpy(str, "hello");
    //         printf("%s \n", str);
    //         free(str);
    //         str = NULL;
    //     }

    //     Test();

    // }

    // if(0)
    // {
    //     void Test(void)
    //     {
    //         char *str = (char *) malloc(100);
    //         if(str == NULL)
    //         {
    //             perror("malloc");
    //             return 1;
    //         }

    //         strcpy(str, "hello");
    //         // free(str);
    //         if(str != NULL)
    //         {
    //             strcpy(str, "world");
    //             printf(str);
    //         }

    //         free(str);
    //         str == NULL;
    //     }
    // }

// malloc
// 判断
// 释放
// 一对

// 柔性数组
// 结构体最后一个元素是未知大小的数组
// 未知数组前面必须有元素
// sizeof不会计算柔性数组的大小
// 柔性数组使用malloc开辟空间，技巧sizeof() + 柔性数组想开辟的空间

/*
    // 柔性数组如何开辟空间
    struct S* ps = (struct S*)malloc(sizeof(struct S) + 50*sizeof(int));

    // printf("%zd \n", sizeof(struct S));
    if(ps == NULL)
    {
        perror("malloc");
        return 1;
    }

    int i = 0;
    for(i = 0; i < 50; i++)
    {
        ps->data[i] = i + 1;
    }

    for(i = 0; i < 50; i++)
    {
        printf("%d ", ps->data[i]);
    }
    printf("\n");

    // free(ps);
    // ps == NULL;


    struct S* ps2 = (struct S*)realloc(ps, sizeof(struct S) + 100 * sizeof(int));
    if(ps2 == NULL)
    {
        perror("realloc");
        return 1;
    }
    else
    {
        ps = ps2;
        ps2 = NULL;
    }


    for(i = 50; i < 100; i++)
    {
        ps->data[i] = i + 1;
    }

    for(i = 0; i < 100; i++)
    {
        printf("%d ", ps->data[i]);
    }
    printf("\n");

    free(ps);
    ps=NULL;
*/

// 开辟一块空间，然后返回地址！！！
    struct s2* ps = (struct s2*)malloc(sizeof(struct s2));
    if(ps == NULL)
    {
        perror("malloc");
        return 1;
    }
    

    int* p = (int*)malloc(sizeof(int) * 100);
    if(p == NULL)
    {
        perror("malloc");
        return 1;
    }
    else
    {
        ps->pi = p;
    }

    ps->i = 100;

    int i = 0;
    for(i = 0; i < 100; i++)
    {
        ps->pi[i] = i + 1;
    }

    // 调整大小
    int* temp = (int*)realloc(ps->pi, sizeof(int) * 120);
    if(temp != NULL)
    {
        ps->pi = temp;
        temp = NULL;
    }
    else
    {
        perror("realloc");
        return 1;
    }

    for(i = 0; i < 120; i++)
    {
        printf(" %d : %d  \n", i, ps->pi[i]);
    }

// 释放
// 肯定是结构体里面数据
    free(ps->pi);
    ps->pi=NULL;

    free(ps);
    ps=NULL;


// c/c++程序内存的分配的几个区域

// 内核空间（用户不能写代码）
// 栈（向下生长）：局部变量，函数参数
// 堆（向上生长）：动态内存
// 数据段：      全局变量、静态数据
// 代码段：      可执行代码、只读常量















    return 0;
}