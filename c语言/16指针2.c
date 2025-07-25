#include <stdio.h>
#include <string.h>
#include <assert.h>
size_t mystrlen(char* p)
{
    size_t count = 0;
    while(*p)
    {
        count++;
        p++;
    }
    return count;
}

size_t mystrlen1(char* p)
{
    char* star = p;
    char* end = p;
    while(*end)
    {
        end++;
    }
    return end - star;
}

// const char* str
// 这里指向的数据不期望被修改了
// 这里指向的数据不能被修改的
size_t mystrlen3(const char* str)
{
    size_t count = 0;
    assert(str != NULL);
    while(*str)
    {
        count++;
        str++;
    }
    return count;
}

void swap(int x, int y)
{
    int  temp = x;
    x = y;
    y = temp;
}


void swap1(int* x, int* y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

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
    /* int arr[] = {1,2,3,4,5,6,7,8,9,10}; */
    /* int i = 0; */
    /* int sz = sizeof(arr) / sizeof(arr[0]); */
    /* int* p = &arr[0]; */

    /* for(i = 0; i < sz; i++) */
    /* { */
        /* printf("%d ", arr[i]); */
        /* printf("%d ", *(arr + i)); */

        /* printf("%d ", *p); */
        /* p++; */

        /* printf("%d ", *(p + i)); */

    /* } */
    /* printf("\n"); */


// 指针类型+1和解引用的范围
// 数组在内存是连续存储的
 
    
    /* int arr[10] = {1,2,3,4,5,6,7,8,9,10}; */

    /* printf("%ld \n", &arr[9] - &arr[0]); */
    /* printf("%ld \n", &arr[0] - &arr[9]); */

// 写一个函数计算字符串的长度

        /* printf("%zd \n", strlen("lichermionex")); */

// strlen函数统计\0之前的字符的个数（不包含斜杠零的）
    
    /* char ch[] = "licherminoex"; // 数组名是数组首元素的地址 ch == &ch[0]; */
    /* size_t len =  mystrlen(ch); */
    /* printf("%zd \n", len); */

    /* len =  mystrlen1(ch); */
    /* printf("%zd \n", len); */

// 指针减去指针，指针同一类型和同一数据



// 指针+指针没有意义的


// 地址比较大小，但是同一范围内
    /* int arr[] = {1,2,3,4,5,6,7,8,9,10,11,12}; */
    /* int sz = sizeof(arr) / sizeof(arr[0]); */

    /* int* p = &arr[0]; */
    /* while(p < &arr[sz]) */
    /* { */
    /*     printf("%d \n", *p); */
    /*     p++; */
    /* } */


// 野指针
    
// 指针没有初始化
    
    /* int* p; // 随机一块地址 */
    /* /1* *p = 99; //随机一块空间的值进行修改了。 *1/ */ 
    
    /* printf("%p \n",p); */


// 指针越界了
    
    /* char ch[] = "lichermionex"; // 常量指针 */
    
    /* for(int i  = 0; i < 55; i++) */
    /* { */
    /*     printf("%c \n", *(ch + i)); // 这里已经非法越界了 */
    /* } */

// 函数局部变量的值的地址，你返回来了
// 非法访问数据了

// 野指针解决
// 定义的时候初始化，不知道怎么复制就赋值空指针。 空指针不能访问，不能解引用的。 养成初始变量的好习惯。
    /* int* p = NULL; */

// 小心越界，数组的越界、局部变量的地址
// 指针变量不在使用的时候，及时置空, 使用的时候判断一下是不是NULL
    

// 断言
// assert(expression )
// 表达是真的，没有什么影响的
// 表达式假的，程序崩掉了
    /* int a = 10; */
    /* int* p = &a; */
    
    /* int* p1 = NULL; */
    /* /1* assert(p != NULL); *1/ */
    /* assert(p != NULL); */


// 前面定义宏 #define NDEBUG,解除assert判断
// relesase不会断言的


    /* char ch[] = "asdfaa"; */
   /* size_t len =  mystrlen3(ch); */

    
    int a = 10;
    int b = 20;
    printf("交换之前\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    
    /* swap(a, b); */  // 值传递，函数传参数相当于 int x = a, int y = b
                      // 实际传参形式参数是实际参数临时拷贝，形式参数的修改不会影响实际参数。

    swap1(&a, &b);     // 地址传递，函数传参数相当于 int* x = &a, int* y = &b;
    
    printf("交换之后\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);


















    return 0;
}

