#include<stdio.h>
#include<string.h>


int main()
{


// sizeof
/*
    int a = 10;
    printf("%d \n", sizeof(a)); // 4
    printf("%d \n", sizeof a);  // 4
    printf("%d \n", sizeof(int));  // 4
*/


/*
// size_t strlen ( const char * str );
    char arr1[3] = {'a', 'b', 'c'};
    char arr2[] = "abc";
    printf("%d \n", strlen(arr1)); // 不确定
    printf("%d \n", strlen(arr2)); // 3

    printf("%d \n", sizeof(arr1));  // 3
    printf("%d \n", sizeof(arr2));  // 4
*/  
    
/*
    int a[] = {1, 2, 3, 4}; // int[4], 每个 int 4 字节，数组总大小 16 字节
    printf("%d \n", sizeof(a)); // sizeof数组名 4 * 4 = 16
    printf("%d \n", sizeof(a + 0)); // 地址8字节
    printf("%d \n", sizeof(*a));  // 4字节 就是1
    printf("%d \n", sizeof(a + 1)); //地址8字节
    printf("%d \n", sizeof(a[1])); // 4字节 就是2
    printf("%d \n", sizeof(&a)); // 8字节就是整地址
    printf("%d \n", sizeof(*&a)); // sizeof(a)
    printf("%d \n", sizeof(&a + 1)); // 8字节
    printf("%d \n", sizeof(&a[0])); // 8字节
    printf("%d \n", sizeof(&a[0] + 1)); // 8字节

*/

/*
    sizeof(a)             → 16  // 数组大小，不退化，int[4]
    sizeof(a + 0)         → 8   // 数组退化为 int*，指针大小
    sizeof(*a)            → 4   // *a 是 a[0]，类型是 int
    sizeof(a + 1)         → 8   // int* 类型，加法仍是指针
    sizeof(a[1])          → 4   // a[1] 是 int，值为 2，但 sizeof 看类型
    sizeof(&a)            → 8   // &a 是 int (*)[4]，指向整个数组的指针
    sizeof(*&a)           → 16  // *&a 等价于 a，类型是 int[4]
    sizeof(&a + 1)        → 8   // &a 是数组指针，+1 后还是指针
    sizeof(&a[0])         → 8   // int*，指向首元素
    sizeof(&a[0] + 1)     → 8   // int*，加法后还是指针
*/

// sdfafafsdfsdf
// sdafsdf









    return 0;

}