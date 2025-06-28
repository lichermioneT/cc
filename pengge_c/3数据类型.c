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
    return 0;
}