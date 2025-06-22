//  .c的源文件和.h的头文件。
//  .c文件是 C 语言的源代码文件，用于编写程序的实现部分，包括函数定义和逻辑实现。
//  .h文件是头文件，主要用于声明（而非实现）函数、变量、宏和类型等，目的是为多个 .c 文件提供公共接口。

#include<stdio.h>                       //声明了，后面才能够使用printf()函数。standard input output . head
int main(void)                          //main函数是程序入口，一个程序一个入口。主函数，默认的
{
    printf("hello,world\n");            //前面声明了 ，这里才能够使用printf函数
    printf("hello,world\n");
    return 0;                           //mian函数和return的0相互对应。0是int,可以return 其他整数。
}