#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void test()
{
    int* p = (int*)malloc(10 * sizeof(int));
    free(p);
    p = NULL;

    // return, 后面无法free的

    // free
}


void GetMemory(char*p)
{
    p = (char *)malloc(100);  // 内存泄露
}

void Test(void)
{
    char *str = NULL;  // 指针变量，放空指针

    GetMemory(str);   // char* p = str; --> p = 0x77ff1234;

    strcpy(str, "hello world");  // 空指针存放数据, 解引用空指针

    printf(str);    // 有问题的， 但是数据位置不能访问的
}


void GetMemory2(char** p)
{
    *p = (char *)malloc(100);  // 内存泄露
}

void Test2(void)
{
    char *str = NULL;  // 指针变量，放空指针

    GetMemory2(&str);   // char* p = str; --> p = 0x77ff1234;

    strcpy(str, "hello world");  // 空指针存放数据, 解引用空指针

    printf(str);    // 有问题的， 但是数据位置不能访问的

    free(str);
    str == NULL;
}

char* GetMemory3(void)
{
    // char p[] = "hello world"; // 局部变量，如果返回他的地址，数据有问题了， 返回栈 空间地址的问题
    static char p[] = "hello world"; // 局部静态变量
    return p;
}
void Test3(void)
{
    char *str = NULL;
    str = GetMemory3();
    printf(str);
}



void GetMemory4(char **p, int num)
{
    *p = (char *)malloc(num);
}


void Test4(void)
{
    char *str = NULL;
    GetMemory4(&str, 100);
    strcpy(str, "hello");
    printf(str);

    // 注意释放空间
    free(str);
    str = NULL;

}

void Test5(void)
 {
    char *str = (char *) malloc(100);
    strcpy(str, "hello");

    free(str); // 使用权限给操作系统了，str还是记得这个地址，已经是野指针了

    // 空间的使用权已经不是我们的了
    // 下面进行强行的数据写入，会有问题的

    // str肯定不是NULL的
    // 非法访问
    if(str != NULL)
    {
        strcpy(str, "world");
        printf(str);
    }
 }



struct S1 
{
    int n;
    char data[]; // 柔性数组成员
};


struct S2
{
    int n;
    char data[0]; // 柔性数组成员
};


// 先释放int* arr
// 释放s3

struct s3
{
    int x;
    int* arr;
};



int main()
{

    // Test2();
    // Test3();

// 空指针的解引用

/*
    int* p = (int*)malloc(10 * sizeof(int));
    // 有可能是空指针
    // 必须先判断

    if(p == NULL)
    {
        perror("malloc");
        return 1;
    }

    int i = 0;
    for(i = 0; i < 10; i++)
    {
        p[i] = i;
    }
    free(p);
    p = NULL;
*/


// 越界访问

/*
    int* p = (int*)malloc(10 * sizeof(int));
    if(p == NULL)
    {
        perror("malloc");
        return 1;
    }

    // 越界访问数据了
    // p[40] = 500;

*/


// 非动态内存进行 free释放
/*
    int x = 0;
    int* p = &x;
*/


// 释放一部分

/*
    int* p = (int*)malloc(10 * sizeof(int));

    // 有可能是空指针
    // 必须先判断

    if(p == NULL)
    {
        perror("malloc");
        return 1;
    }

    int i = 0;
    for(i = 0; i < 5; i++)
    {

        // 建议 p[i]
        *p = i;
        p++;
    }

    // 这里只是释放了一部分空间的
    free(p);
    p = NULL;

*/


// 同一块空间释放多次

/*
    int* p = (int*)malloc(10 * sizeof(int));

    // 有可能是空指针
    // 必须先判断

    if(p == NULL)
    {
        perror("malloc");
        return 1;
    }

    free(p);
    // p = NULL;

    free(p);
    p = NULL;
*/

// 忘记释放了

/*
 
    int* p = (int*)malloc(10 * sizeof(int));

    // 有可能是空指针
    // 必须先判断

    if(p == NULL)
    {
        perror("malloc");
        return 1;
    }

    // .....
    // .....
    // 忘了释放

*/

// 一直申请
// 忘了释放

// 动态内存管理，双刃剑
// 灵活管理内存
// 带来风险

// malloc
// calloc
// realloc,可以调整 可以申请

/*
    int* p = (int*)realloc(NULL, 40);
    if(p == NULL)
    {
        perror("realloc");
        return 1;
    }
*/



// 柔性数组
// C99 中，结构中的最后⼀个元素允许是未知⼤⼩的数组，这就叫做『柔性数组』成员。

// 结构中的柔性数组成员前⾯必须⾄少⼀个其他成员。
// sizeof 返回的这种结构⼤⼩不包括柔性数组的内存。
// 包含柔性数组成员的结构⽤malloc ()函数进⾏内存的动态分配，并且分配的内存应该⼤于结构的⼤
// ⼩，以适应柔性数组的预期⼤⼩。

    printf("%zd \n", sizeof(struct S1));
    printf("%zd \n", sizeof(struct S2));


    struct S1* s1 = (struct S1*)malloc(sizeof(struct S1) + 20 * sizeof(int));

    if(s1 == NULL)
    {
        perror("malloc:");
        return 1;
    }
    
    s1->n = 99;
    
    int i = 0;
    for(i = 0; i < 20; i++)
    {
        s1->data[i] = i + 1;
    }

    // realloc调整空间大小, 柔性的体现
    struct S1* temp = (struct S1*)realloc(s1, sizeof(struct S1) + 40 * sizeof(int));
    if(temp != NULL)
    {
        s1 = temp;
        temp = NULL;
    }
    else
    {
        perror("realloc:");
        return 1;
    }

    for(i = 0; i < 40; i++)
    {
        printf("%d ", s1->data[i]);

        if(i == 20)
        {
            printf("\n");
        }
    }

    free(s1);
    s1 = NULL;



































    return 0;
}