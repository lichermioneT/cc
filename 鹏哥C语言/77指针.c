#include<stdio.h>
int main()
{
//指针变量都是用来存放地址的，地址都是一样的
//指针变量的大小和指针变量能够访问的空间大小
//char* 一个一个字节访问
//int* 四个四个字节访问

//指针是内存中最先单元的编号的
//内存单元最小是一个字节，也就是八个比特位
//每个内存单元就进行编号 
//内存单元的编号就是地址 = 就是指针
//指正变量存放的是地址，通过地址可以找到变量。
//32位4g  64位8g
//4个字节  8个字节
    // int x = 100;  //开辟四个字节用来存放x
    // int* p = NULL; //整型指正只是指向整型，每次加一都是四个字节
    // p = &x; //只是指向开始的地址 ，指针变量用来存放地址的变量，指针就是地址。
    // printf("%p\n",p);
    // printf("%p\n",p+1);
    

//指针和指针类型
//不同的类型 不同的指针的哦
//一个十六进制等于四个二进制位 2的四次方等于16

//指针变量的类型 决定我们解引用的时候访问几个字节

//int* 四个 char* 一个
    // int a = 0x11223344;
    // char* pc = NULL;
    // short* ps =NULL;
    // int* pi = NULL;
    // double* pd = NULL;
    // long long* ll = NULL;

    // // printf("%zu\n",sizeof(pc));
    // // printf("%zu\n",sizeof(ps));
    // // printf("%zu\n",sizeof(pi));
    // // printf("%zu\n",sizeof(pd));
    // // printf("%zu\n",sizeof(ll));

    // pi = &a;
    // *pi = 100;           //解引用能够操作四个字节 把pi指向的地址里面的全部修改
    // printf("%d\n",a);

//指针类型决定加一减一跳过几个字节
//指针类型的访问更加合理
    // int a = 0x11223344;
    // int* p = &a;
    // char* pc = &a;
    // printf("%p\n",p);
    // printf("%p\n",p+1);

    // printf("%p\n",pc);
    // printf("%p\n",pc+1);

//虽然权限一样，但是存放的数据不一样
//整型存放数据的方式和浮点型不一样的
    int a =0;
    // int* pi = &a;
    // float* pf = &a;













    return 0;
}