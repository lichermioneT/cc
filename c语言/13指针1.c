#include <stdio.h>

int main()
{


// 地址总线
    
    /* int a = 10; // 创建变量的本质，向内存申请空间 */
                // 申请四个字节用来存放10
                // a是给程序员看的，实际还是通过地址找内存单元的。


    /* int* p = &a; // pa是一个变量，用来存放的地址变量 */
    /* int** p1 = &p; */

    /* printf("%d \n", *p); */
    /* printf("%p  \n", *p1); */
    /* printf("%p  \n", p); */

    
    /* int x = 44; */
    /* int* px = &x; // *px就是找到x， */
    /* *px = 88; */
    /* printf("%d \n", x); */
    

    /* int t = 33; */
    /* int* pt = &t; */
    /* int** ppt = &pt; */
    /* int*** pppt = &ppt; */

    /* printf("%p \n", *pppt); */
    /* printf("%p \n", ppt); */
    /* printf("%p \n", &pt); */



// 指针变量是用来存放地址的，地址存放需要多大空间，指针变量就有多大的空间
        
    /* int a = 0x11223344;1 */
    /* char* ch = (char*)&a; // 强制类型转换 */
    /* printf("%x \n", *ch); */
    /* *ch = 0; */
    /* printf("%x \n", a); */

// 指针类型决定了指针解引用，一次能访问几个字节的数据。


// 也是决定了加一减一。一次跳过几个字节。
    /* int a = 20; */
    /* int* pa = &a; */
    /* char* pc = &a; */

    /* printf("&a = %p \n", &a); */
    /* printf("&a = %p \n", pa); */
    /* printf("&a = %p \n", pc); */
    
    /* printf("a + 1 = %p \n", &a+1); */
    /* printf("pa + 1 = %p \n", pa+1); */
    /* printf("pc + 1 = %p \n", pc+1); */

// void*类型的指针
// 也叫泛型指针

    int a = 10;
    char ch = 'a';
    void* pv = &a;
    void* pv2 = &ch;

// void* 类型的指针不能进行++-- 和解引用的。





















    return 0;
}

