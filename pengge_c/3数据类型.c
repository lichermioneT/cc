// 数据类型是在生活中使用的数据类型
// 1 KB (Kilobyte) = 1024 Bytes
// 1 MB (Megabyte) = 1024 KB = 1024 × 1024 Bytes
// 1 GB (Gigabyte) = 1024 MB = 1024 × 1024 × 1024 Bytes
// 1 TB (Terabyte) = 1024 GB
// 1 PB (Petabyte) = 1024 TB
// c语言没有字符串类型的数据

#include<stdio.h>
int main()
{                                            //变量先定义后使用。还有赋初始值。
                                             // 声明变量就是向内存申请空间，用来存储数据
    char ch = 'a';                           // c语言的运算符sizeof
    short s1 = 2;
    int num1 = 100;
    long num2 = 400;
    long long num3 = 1000;
    float num4 = 4.5f;                      //浮点型数据类型
    double num5 = 5.66;                                          
    printf("%zu\n",sizeof(char));           // %d %zu sizeof的返回值
    printf("%zu\n",sizeof(short));          //sizeof的返回值是字节 一个字节等于八个比特位。
    printf("%zu\n",sizeof(int));          
    printf("%zu\n",sizeof(long));
    printf("%zu\n",sizeof(long long));
    printf("%zu\n",sizeof(float));
    printf("%zu\n",sizeof(double));
    
    printf("------------------------\n");
    printf("%zu\n",sizeof(ch));
    printf("%zu\n",sizeof(s1));
    printf("%zu\n",sizeof(num1));
    printf("%zu\n",sizeof(num2));
    printf("%zu\n",sizeof(num3));
    printf("%zu\n",sizeof(num4));
    printf("%zu\n",sizeof(num5));

    printf("------------------------\n");
    printf("%zu\n",sizeof(char*));
    printf("%zu\n",sizeof(short*));
    printf("%zu\n",sizeof(int*));
    printf("%zu\n",sizeof(long*));
    printf("%zu\n",sizeof(long long*));
    printf("%zu\n",sizeof(float*));
    printf("%zu\n",sizeof(double *));
    //
    //CPU 的架构（体系结构）位数，也叫地址总线位宽（Address Bus Width）。
    //| 名称            | 含义                                  |
/*
    | ------------- | ----------------------------------- |
    | **CPU 位数**    | 指 CPU 的“寄存器宽度”和“地址总线宽度”是 64 位或 32 位 |
    | **地址总线宽度**    | 决定了 CPU 能访问的内存地址空间大小                |
    | **C语言中的地址大小** | 取决于你当前程序运行时的平台（即是 64 位系统还是 32 位系统）  |
*/
    //
    /*
    *%zu 的组成含义：
    %：格式说明的起始符号。
    z：长度修饰符（表示对应的变量是 size_t 类型）。
    u：无符号十进制整数（unsigned decimal）的格式说明符。
     */

    return 0;
}
