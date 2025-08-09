#include<stdio.h>
#include<stdlib.h>

#define MAX 500
#define STR "hehe"
#define reg register
#define CASE break;case

#define SQUARE(X) ((X) * (X))
#define ADD(X, Y) ((X) + (Y))

#define SQUARE2(X) (X * X)
#define DOUBLE(X) ((X) + (X))

#define MMax(a, b) ((a)  > (b) ? (a) : (b))

#define MALLOC(n, type) (type*)malloc(n * sizeof(type))

#define PRINT(format, n) printf("the value of "  #n  " is "  format "\n", n);

#define 

int main()
{

// 预处理详解

// 预定义的符合

/*
    // 预处理时已经替换了
    printf("文件名:   %s\n", __FILE__);
    printf("行号:     %d\n", __LINE__);
    printf("编译日期: %s\n", __DATE__);
    printf("编译时间: %s\n", __TIME__);
    printf("支持标准: %d\n", __STDC__);  // ANSI
*/




// #define 定义常量

/*
    int a = MAX;    // 预处理时 int a = 500
    printf("%d \n", a); 

    printf("%s \n", STR); // 预处理替换 printf("%s \n", "hehe");

    reg int x = 66; // 预处理替换 register int x = 66
*/

// #define 不要添加分号，不建议添加，因为会预处理带过来分号的
    

// #define定义宏
// 不要节省括号！！！

/*
    printf("%d \n", SQUARE(5));
    printf("%d \n", SQUARE(1 + 2));  // 替换替换！！！，完完全全的替换
    printf("%d \n", SQUARE2(1 + 2));  // 替换替换！！！，完完全全的替换 1 + 2 * 1 + 2
    printf("%d \n", ADD(5,10));
*/


// 带有副作用的参数
// 替换，完完全全的替换
/*
    int a = 10;
    int b = a + 1; // a不会改变
    int c = ++a;   // a会改变的
*/

/*
    int a = 10;
    int b = 20;             
    int ret = MMax(a++, b++); // ((a++) > (b++)) ? (a++) : (b++) 
    printf("%d \n", ret);
    printf("%d \n", a);
    printf("%d \n", b);
*/



// 宏替换的规则    
// 宏函数的对比 

    // int* p = MALLOC(10, int);

// # 和 ##

    int a = 10;
    printf("the value of a is %d \n", a);

    int b = 20;
    printf("the value of b is %d \n", b);

    char ch = 'e';
    PRINT("%c", ch);













































    return 0;
}