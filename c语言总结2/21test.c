#include<stdio.h>
#include<stdlib.h>
#include<error.h>
#include<string.h>

void GetMemory(char* p)
{
    p = (char*)malloc(100);
}

void test(void)
{
    char* str = NULL;
    GetMemory(str);  // 空指针，函数用完就销毁了的
     
    strcpy(str, "hello world"); // 空指针放数据
    printf(str);   
    
}














int main()
{

// stack segment
    int val = 0;
    char arr[10] = {0};



// malloc函数
/*
    // p指向开辟空间的地址
    int* p = (int*)malloc(sizeof(int) * 10);

    // 这里进行检查，万一是空指针，就会对空指针进行操作

    if(p == NULL)
    {
        perror("malloc");
        return 1;
    }

    int i = 0;
    for(i = 0; i < 10; i++)
    {
        p[i] = i + 1;
    }

    for(i = 0; i < 10; i++)
    {
        printf("%d ", p[i]);
    }
    printf("\n");

    free(p); // 这块空间使用权已经还给操作系统了
    p = NULL; // 不置空的话，它还可以找到那块空间
*/

// calloc函数

/*
    // 100个int的空间，并且初始化为零
    char* p = (char*)calloc(100, sizeof(char));
    if(p == NULL)
    {
        perror("calloc");
        return 1;
    }

    int i = 0;
    for(i = 0; i < 100; i++)
    {
        printf("%d ", p[i]);
    }
    printf("\n");



// realloc 

    char* pc = realloc(p, 10000);
    if(pc == NULL)
    {
        perror("realloc");
        return 1;
    }

    // pc已经重新开辟了一块空间了
    printf("%p \n", &p);
    printf("%p \n", &pc);

    p = pc;

    free(p);
*/












    return 0;
}
