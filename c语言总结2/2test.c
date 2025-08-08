#include<stdio.h>
#include<stdbool.h>
int main()
{

// 数据类型
    
/*
    // char是不是有符号的具体看编译器
    // -1的补码就是全1
    char ch1 = -1;
    signed char ch2 = -1;
    unsigned char ch3 = -1;
    printf("%d \n", ch1);
    printf("%d \n", ch2);
    printf("%d \n", ch3);
*/

/*
    // c语言默认是有符号的数据
    short num1 = -1;
    unsigned short num2 = -1;
    printf("%d \n", num1);
    printf("%u \n", num2);

    int num3 = -1;
    unsigned int num4 = -1;
    printf("%d \n", num3);
    printf("%u \n", num4);

    long  num5 = -1;
    unsigned long num6 = -1;
    printf("%d \n", num5);
    printf("%u \n", num6);

    long long num7 = -1;
    unsigned long long num8 = -1;
    printf("%d \n", num7);
    printf("%u \n", num8);
*/

/*
    // 注意float数据后面带f
    float f = 3.14f;
    printf("%f \n", f);

    // c语言默认是double
    double d = 3.14;
    printf("%f", d);

    long double ld = 3.14L;
    printf("%Lf \n", ld);
*/

/*
    bool flag1 = true;
    bool flag2 = false;
    printf("%d \n", flag1);
    printf("%d \n", flag2);
*/

/*
// 后边的表达式是不真实参与运算的，根据表达式的类型来得出⼤⼩
    // sizeof(类型)
    printf("char:            %zu \n", sizeof(char));               // 通常 1
    printf("unsigned char:   %zu \n", sizeof(unsigned char));      // 通常 1
    printf("short:           %zu \n", sizeof(short));              // 通常 2
    printf("unsigned short:  %zu \n", sizeof(unsigned short));     // 通常 2
    printf("int:             %zu \n", sizeof(int));                // 通常 4（32位）或 8（64位）
    printf("unsigned int:    %zu \n", sizeof(unsigned int));       // 同上
    printf("long:            %zu \n", sizeof(long));               // 通常 4（32位）或 8（64位）
    printf("unsigned long:   %zu \n", sizeof(unsigned long));      // 同上
    printf("long long:       %zu \n", sizeof(long long));          // 通常 8
    printf("unsigned long long: %zu \n", sizeof(unsigned long long)); // 通常 8
    printf("float:           %zu \n", sizeof(float));              // 通常 4
    printf("double:          %zu \n", sizeof(double));             // 通常 8
    printf("long double:     %zu \n", sizeof(long double));        // 通常 8/12/16（取决于系统）
    printf("void*:           %zu \n", sizeof(void*));              // 指针大小（32位=4，64位=8）
    printf("sizeof(bool):    %zu\n", sizeof(bool));                // 通常是 1 字节


    // sizeof 表达式
    // 常量表达式
    printf("常量表达式：\n");
    printf("sizeof(3)               = %zu\n", sizeof(3));          // int 类型
    printf("sizeof(3.14)            = %zu\n", sizeof(3.14));       // double 类型
    printf("sizeof(3.14f)           = %zu\n", sizeof(3.14f));      // float 类型
    printf("sizeof('A')             = %zu\n\n", sizeof('A'));      // int 类型（C中字符常量是int）

    // 算术表达式
    printf("算术表达式：\n");
    printf("sizeof(3 + 2)           = %zu\n", sizeof(3 + 2));      // int + int → int
    printf("sizeof(3.5 + 2)         = %zu\n", sizeof(3.5 + 2));    // double + int → double
    printf("sizeof(3.5f + 2.5f)     = %zu\n\n", sizeof(3.5f + 2.5f)); // float + float → float

    // 指针和数组
    printf("指针和数组：\n");
    printf("sizeof(int*)            = %zu\n", sizeof(int*));
    int arr[10];
    printf("sizeof(arr)             = %zu\n", sizeof(arr));        // 整个数组大小
    printf("sizeof(arr[0])          = %zu\n", sizeof(arr[0]));     // 数组元素大小
    printf("sizeof(&arr[0])         = %zu\n\n", sizeof(&arr[0]));  // 指针大小

    // 结构体
    printf("结构体：\n");
    struct Point { int x; int y; };
    printf("sizeof(struct Point)    = %zu\n", sizeof(struct Point));
    printf("sizeof(struct Point*)   = %zu\n\n", sizeof(struct Point*));

    // 复合表达式
    printf("复合表达式：\n");
    printf("sizeof(3 > 2)           = %zu\n", sizeof(3 > 2));      // bool 类型（通常是1）
    printf("sizeof(3.5 > 2)         = %zu\n", sizeof(3.5 > 2));    // bool 类型
    printf("sizeof(3 + 2.5)         = %zu\n", sizeof(3 + 2.5));    // int + double → double
*/

/*
// sizoeof 不会计算实际的表达式，只会最后的计算类型
    short s = 2;
    int b = 3;
    printf("%zu \n", sizeof(s = b + 1));
    printf("%d \n", s);
*/

// c语言默认是有符号的数据类型
// 想指定无符号的：unsigned int 

// 数据的范围


    // 变量：变量类型 变量名 = 初始值
    // 变量分类：全局变量，局部变量
    // 局部变量放在栈区
    // 全局变量放在静态区

    // 栈区：局部变量，函数参数
    // 堆区：动态内存管理的数据
    // 静态区：全局变量和静态变量


/*
// +-* /%
    int x = 100;
    int z = 33;
    printf("%d + %d = %d \n", x, z, x + z);
    printf("%d - %d = %d \n", x, z, x - z);
    printf("%d * %d = %d \n", x, z, x * z);
    printf("%d / %d = %d \n", x, z, x / z);
    printf("%d %% %d = %d \n", x, z, x % z);

    float f = 3.2f;
    printf("%d / %f = %f \n", x, f, x / f);
    
    
    // % num1 % num2得到的值：0到num2-1; 取模只能是整形和整形
    // 整型和整形计算得到的结果是整形
    // 整形和浮点型计算得到的是浮点型
*/


/*
// 赋值运算

    // 连续赋值
    int x = 9;
    int y = 10;
    int z = 11;
    z = x = y = 100;

    int t = 22;
    
    printf("Initial value: t = %d\n", t);  // 初始值
    
    t += 3;  // t = t + 3
    printf("After t += 3:  t = %d\n", t);  // 22 + 3 = 25
    
    t -= 3;  // t = t - 3
    printf("After t -= 3:  t = %d\n", t);  // 25 - 3 = 22
    
    t *= 2;  // t = t * 2
    printf("After t *= 2:  t = %d\n", t);  // 22 * 2 = 44
    
    t /= 2;  // t = t / 2
    printf("After t /= 2:  t = %d\n", t);  // 44 / 2 = 22
    
    t %= 3;  // t = t % 3
    printf("After t %%= 3:  t = %d\n", t);  // 22 % 3 = 1
    
    t <<= 3; // t = t << 3 (左移3位，相当于乘以8)
    printf("After t <<= 3: t = %d\n", t);  // 1 << 3 = 8
    
    t >>= 3; // t = t >> 3 (右移3位，相当于除以8)
    printf("After t >>= 3: t = %d\n", t);  // 8 >> 3 = 1

// 注意这这是二进制位，不是&& 和 ||
    t &= 10; // t = t & 10 (按位与)
    printf("After t &= 10: t = %d\n", t);  // 1 & 10 = 0
    
    t |= 0;  // t = t | 0 (按位或)
    printf("After t |= 0:  t = %d\n", t);  // 0 | 0 = 0
    
    t ^= 2;  // t = t ^ 2 (按位异或)
    printf("After t ^= 2:  t = %d\n", t);  // 0 ^ 2 = 2
*/

/*
    // ++ --
    // 后置递减（先赋值后减1）
    int t = 10;
    int z = t--;  // 先将t的值(10)赋给z，然后t减1
    printf("t-- 示例:\n");
    printf("t = %d, z = %d\n\n", t, z);  // t=9, z=10

    // 前置递增（先加1后赋值）
    int y = 9;
    int x = ++y;  // 先将y加1，然后将新值(10)赋给x
    printf("++y 示例:\n");
    printf("y = %d, x = %d\n\n", y, x);  // y=10, x=10

    // 后置递减（再次验证）
    int n = 10;
    int m = n--;  // 先将n的值(10)赋给m，然后n减1
    printf("n-- 示例:\n");
    printf("n = %d, m = %d\n\n", n, m);  // n=9, m=10

    // 前置递减（先减1后赋值）
    int r = 10;
    int q = --r;  // 先将r减1，然后将新值(9)赋给q
    printf("--r 示例:\n");
    printf("r = %d, q = %d\n", r, q);  // r=9, q=9

*/

/*

// 强制类型转换
// (类型)
    int x = 100;
    float f = (float)x;
    printf("%f \n", f);
*/

// printf()函数
// sacnf()函数

/*
    int arr1[] = {1, 2, 3};
    int arr2[] = {2, 2, 3};
    int arr3[] = {3, 2, 3};
    int* arr[] = {arr1, arr2, arr3};

    int i = 0;
    for(i = 0; i < 3; i++)
    {
        int j = 0;
        for(j = 0; j < 3; j++)
        {
            printf("%d ", *(*(arr+i) + j));
            printf("%d ", arr[i][j]);

        }
        printf("\n");
    }

*/   

































    return 0;
}