#include <stdio.h>
#include <stdlib.h>
#define MAX 1000
#define STR "hehehehe"
#define reg register
#define do_forever for(;;)
#define CASE break;case
#define DEBUG_PRINT printf("file:%s\tline:%d\t \
                                date:%s\ttime:%s\n", \
                                __FILE__, __LINE__, \
                                __DATE__, __TIME__);

#define M 4
#define ADD(X,Y) ((X) + (Y))
#define ADD1(X,Y) (X + Y)
#define SQUARE(X) ((X) * (X))
#define SQUARE2(X) (X * X)
#define DOUBLE(X) ((X)*(2))

#define MAX2(A, B)  ((A) > (B)) ? (A) : (B)
#define MALLOC(n, type) (type*)malloc(10*sizeof(type))
#define PRINT(format, n) printf("the value of "#n" is "format"\n", n);


#define GETMAX(type)            \
type type##_max(type x, type y) \
{                               \
    return (x > y ? x : y);     \
}

int main()
{

/*
//  预定义符号
    printf("%s \n", __FILE__);
    printf("%d \n", __LINE__);
    printf("%s \n", __DATE__);
    printf("%s \n", __TIME__);
    printf("%d \n", __STDC__);


// #define定义常量
    const int x = MAX;
    int arr[MAX] = {0};
    printf("%d \n", x);
    printf("%s \n", STR);

    reg int Y = 77;

    // do_forever
    // {
    //     printf("hhh \n");
    // }

    switch(x)
    {
        case 1 : printf("1111 \n");
        CASE 2 : printf("2222 \n");
        CASE 3 : printf("3333 \n");
        CASE 4 : printf("4444 \n");
        CASE 5 : printf("5555 \n");
        CASE 6 : printf("6666 \n");
        default :printf("输入错误 \n"); break;
    }

    DEBUG_PRINT;
    int z = M;

// #define替换，就是完完全全的替换
    // printf("%d \n", M);
    // printf("%d \n", 100;); 替换过后的内容就是

// #define 定义宏函数,记住每一个宏参数都要带上括号
    ADD(77 + 5, 33 + 7);
    int m = ADD1(3 - 2 * 5, 4 * 7 -5); // -7 * 23


    printf("%d \n", m);

    printf("%d \n", SQUARE(5));
    printf("%d \n", SQUARE2(4 + 1));


// 带有副作用的宏参数

    int a = 1;
    int b = 2;

    int ret = MAX2(a++, b++);
    // ((a++) > (b++)) ? (a++) : (b++);
    //    1>2 然后a=2,b=3
    //    结果是3，b变成4

    printf("ret:%d \n", ret); // 3
    printf("a:%d \n", a);   // a = 2
    printf("b:%d \n", b);   // b =4


    a = 10;
    b = 20;
    ret  = MAX2(a++, b++);
    // ((a++) > (b++)) ? (a++) : (b++);  // ret = 21
    //   a==11  b==21            b==22


    printf("ret:%d \n", ret); // 21
    printf("a:%d \n", a);   // a =11
    printf("b:%d \n", b);   // b =22

    int* p = MALLOC(10, int);
    free(p);
    p=NULL;

// #字符串化
    printf("hello""world\n");

    PRINT("%d", a);
    PRINT("%d", b);

    char ch = 'w';

    PRINT("%c", ch);

    GETMAX(int);
    GETMAX(float);
    GETMAX(ch);

    ret = int_max(33, 44);
    printf("%d \n", ret);

    float f = 0;
    f = float_max(3.2f, 66.7f);
    printf("%f \n", f);

*/
// 把宏名全部大写
// 函数名不要全部大写



// #undef
// 如果现存的一个名字需要被重新定义，那么它的旧名字首先要被移除。

#undef MAX // 移除了

// 命令行定义
// gcc -D Define

    // int arr[sz] = {0};
    // int i = 0;
    // for(i = 0; i < sz; i++)
    // {
    //     arr[i] += i + 1;
    // }

    // for(i = 0; i < sz; i++)
    // {
    //     printf("%d \n", arr[i]);
    // }
    


// 条件编译
// 第一组

// 新型注释法
#if 0
    printf("hehe \n");
#endif




#define __DEBUG__ 0

#if __DEBUG__
    printf("hahaha \n");
#endif


#if M==1
    printf("11 \n");

#elif M==2
    printf("22 \n");

#elif M==3
    printf("33 \n");

#elif M==4
    printf("44 \n");

#else
    printf("end \n");

#endif  // ← 必须有


#if defined(M)
    printf("mmmm \n");
#endif


// #ifdef
// #ifndef






    return 0;
}