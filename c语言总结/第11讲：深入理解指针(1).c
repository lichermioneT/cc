#include<stdio.h>
#include<assert.h>
int mystrlen(const char* str)
{
    assert(str);
    int  i = 0;
    while(*str != '\0')
    {   i++;
        str++;
    }
    return i;
}


void swap(int* x, int* y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{



/*
1Byte = 8bit
1KB = 1024Byte
1MB = 1024KB
1GB = 1024MB
1TB = 1024GB
1PB = 1024TB
*/

/*
    int x = 99;
    int* p = &x;
    printf("%p \n", p);


    char ch = 'w';
    char* pc = &ch;

    *p = 66;
    *pc = 'x';
    printf("%d \n", x);
    printf("%c \n", ch);
*/

/*
    // 无论是多个字节，我们的类型就知道它指向几个字节的数据
    // 我们只需要存储其实位置的地址就行了
    printf("%zd\n", sizeof(char *));
    printf("%zd\n", sizeof(short *));
    printf("%zd\n", sizeof(int *));
    printf("%zd\n", sizeof(double *));
*/

/*
// 指针解引用

    // 指针的类型决定我们解引用一次访问几个字节
    int x = 0x11121310;
    char* ch = (char*)&x;
    printf("%x \n", *ch);

    *ch = 0x08;
    printf("%x \n", x);

    // 指针类型决定了，加一减一，一次跳过几个字节
    printf("%x \n", *(ch + 0));
    printf("%x \n", *(ch + 1));
    printf("%x \n", *(ch + 2));
    printf("%x \n", *(ch + 3));

    // void*类型的指针，不能进行加一和减一的操作
    // 不能进行解引用操作

*/

/*
// const修饰
    int x = 88;
    int y = 99;
    const int* p1 = &x;
    int const* p2 = &x;

    // 指针可以随便乱指向，但是数据不能修改的
    p1 = p2;
    p2 = p2;

    int* const p3 = &x; // 这个指针必须初始化
    
    // 指针可以随便修改，但是不能乱指向
    *p3 = 55;

    // 即不能指向新的数据，修改数据
    const int* const p4 = &x;
*/

/*
    int arr[] = {1,2,3,4,5,6,7,8,9,10,11,22};
    int* p = &arr[0];

    int i = 0;
    for(i = 0; i < (sizeof(arr) / sizeof(arr[0])); i++)
    {
        printf("%d \n", p[i]);
    }
*/

// 指针比较大小
// 野指针
// 未初始化
// 越界
// 返回局部变量的指针

// assert()

// assert(expression)
// expression是假的报错

// 传值和传地址
/*
    const char* str = "lichermionex";
    printf("%d \n", mystrlen(str));

    int x = 88;
    int y = 77;
    swap(&x, &y);

    printf("%d \n", x);
    printf("%d \n", y);
*/









































    return 0;
}