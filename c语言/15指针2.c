#include <stdio.h>

int main()
{


// 指针变量就是用来存放地址的
// int* p = 100 这里的100是地址 
    

    /* const int num = 100; */
    /* num = 33; */
    /* printf("%d \n", num); */

    /* int x = 99; */
    /* int y = 66; */
    /* const int* pi = &x; // const放在前面就是修饰所指向的东西 */
    /* pi = &y; */
    /* printf("%d \n", *pi); */


// const放在*的左边，限制指向的内容，指向的内容，不能通过指针解引用修改的，
// 指针变量可以改的
    /* const int n = 10; */
    /* const int* p1 = &n; // 注意这里，这里指向的对象是常量，你不能修改！ */
    /* int const* p2 = &n; // 注意这里，这里指向的对象是常量，你不能修改！ */
    /* printf("%d  \n", n); */

    /* int x = 66; */
    /* const int* p3 = &x; */
    /* int const* p4 = &x; */
    /* p3 = p1; */
    /* p4 = p4; */

// p放在*的右边。限制指针变量，指针变量不能修改它的指向，但是指向的内容可以进行修改
// 而且必须初始，因为它指向的地址不能修改
    /* int m = 100; */
    /* int* const p5 = &m; */
    /* *p5 = 1000; */


// 指针变量
// p里面存放的就是地址
// *p，p指向的对象
// &p，表示p变量的地址

    
// 指针运算
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int i = 0;
    int sz = sizeof(arr) / sizeof(arr[0]);
    int* p = &arr[0];

    for(i = 0; i < sz; i++)
    {
        /* printf("%d ", arr[i]); */
        /* printf("%d ", *(arr + i)); */

        /* printf("%d ", *p); */
        /* p++; */

        printf("%d ", *(p + i));

    }
    printf("\n");


// 指针类型+1和解引用的范围
// 数组在内存是连续存储的
 
























































    return 0;
}

