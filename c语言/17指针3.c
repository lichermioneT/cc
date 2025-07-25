#include <stdio.h>


/* void test(int arr[10]) */ // 实际上是指针
/* void test(int arr[]) */ // 实际上是指针
// 形式参数可以写成数组和指针
// 写成数组方便理解
// 即使写出数组，实际上还是指针的
void test(int* arr)
{
    int sz1 = sizeof(arr) / sizeof(arr[0]);
    printf("sz1 = %d\n", sz1);  // 退化成指针
}

void bubble_sort(int* arr, int sz)
{
    
    for(int i = 0; i < sz - 1; i++)
    {
        int flag = 1;
        for(int j = 0 ; j < sz - 1 - i; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] =temp;
                flag = 0;
            }
        }

        if(flag == 1)
        {
            break;
        }
    }


}

int main()
{

// 数组名是数组首元素的地址
    /* int arr[10] = {1,2,3,5,4,6,7,8,9,10}; */
    /* int* p1 = &arr[0]; */
    /* int* p2 = arr; */
    /* int(*p3)[10] = &arr; */
    /* printf("&arr[0] = %p\n", &arr[0]); */
    /* printf("arr     = %p\n", arr); */
    /* printf("&arr    = %p\n", &arr); */


    /* int arr[10] = {1,2,4,5,6,7,8,9,0}; */
    /* printf("%zd\n", sizeof(arr)); // size_t / decimal */

//  sizeof(数组名)，表示的是整个数组的大小，单位是字节。 
//  &数组名，这里的数组名也表示整个数组的地址。
//  除此之外，所有的数组名都是数组首元素的地址

    /* int arr[10] = {1,2,3,5,4,6,7,8,9,10}; */
    /* int* p1 = &arr[0];  // 类型int* */
    /* int* p2 = arr;      // 类型int* */
    /* int(*p3)[10] = &arr;    // 类型int(*)[10] */

    /* printf("&arr[0] = %p\n", &arr[0]); // 数组首元素的地址 */
    /* printf("arr     = %p\n", arr); // 实际上这个和上面的是一样的,数组首元素的地址 */
    /* printf("&arr    = %p\n", &arr); // 数组的地址 */
    
    /* printf("&arr[0] + 1 = %p\n", &arr[0] + 1);  // 跳过四个字节 */
    /* printf("arr + 1     = %p\n", arr + 1);      // 跳过四个字节 */
    /* printf("&arr + 1    = %p\n", &arr + 1);     // 跳过四十个字节 */

// 指针类型决定了指针的差异
// 例如加+一跳过几个字节

        
    /* int arr[] = {1,2,3,4,5,67,8,56,6,4,5,33,233,22,2222,11,2}; */
    /* int sz = sizeof(arr) / sizeof(arr[0]); */
    
    /* int* p = arr; */
    /* int* p1 = &arr[0]; */
    /* for(int i = 0; i < sz; i++) */
    /* { */
    /*     printf("%d ", arr[i]); */
    /*     printf("%d ", i[arr]); */
    /*     printf("%d ", *(p + i)); */
    /*     printf("%d ", *(p1 + i)); */
    /*     printf("%d ", *(arr + i)); */
    /* } */
    
    /* printf("\n"); */

// 数组arr[i] == *(arr + i) 完全等价的 arr[i]编译器会转换成*(arr + i);
//     i[arr] == *(i + arr) 完全等价的
// []只是一个操作符，编译器底层会转换成指针的


// 数组名是数组首元素的地址
// 1.sizeof(数组名)----例外
// 2.&数组名----例外

// 数组就是数组，是一块连续的空间，可以存放一个或者多个同类元素的
// 指针是一个变量，可以存放地址的变量
// 数组和指针不是一回事，但是可以使用指针访问数据
//   数组在内存是中连续存放的
//   指针的运算可以很方便遍历数据，取出数组的内容，指针运算。


// 一维数组传参的本质
// 数组传参可以写成数组，可以写成对应的指针变量
    /* int arr[10] = {1,2,3,4,5,6,7,8,9,100}; */
    /* printf("sz1 = %zd\n",(sizeof(arr) / sizeof(arr[0]))); */

    /* test(arr); // 数组名表示数组首元素的地址 */    
                // 数组传参的本质，传递的是数组首元素的地址。 一个地址，
                // 形式参数及时写成数组的形式，实际上也是一个指针变量

// 数组只是传一个首元素的地址，不能计算数组的大小的


// 冒泡排序
    /* int arr[]= {55,44,66,112,44,33,4,6,2,8,236,83,7,522}; */
    /* int sz = sizeof(arr) / sizeof(arr[0]); */

    /* bubble_sort(arr, sz); */
    
    /* for(int i = 0; i < sz; i++) */
    /* { */
    /*     printf("%d ", arr[i]); */
    /* } */
    /* printf("\n"); */


// 二级指针

    /* int a = 10; */
    /* int *  p1 = &a; // 一级指针 */
    /* int* * p2 = &p1; // 二级指针,是用来存放一级指针变量的地址 */
                    
    /* **p2 = 1000; // 实际上就是a */
    /* printf("%d \n", a); // */ 


// 指针数组，指针数组是数组
// 指针数组，就是用来存放指针的数据
        
    // char ch[10] = {0} // 字符数组,存放字符的数组
    // int arr[100] = {0} // 整型数组，存放整型的数组
    
    /* int* arr[10] = {0};  // 指针数据，存放指针的数据,数组的每个元素类型是指针 */
    /* char* ch[10] = {0}; */

// 模拟二维数组
    
    /* int a = 10; */
    /* int b = 20; */
    /* int c = 30; */
    /* int* arr[] = {&a, &b, &c}; */
    /* printf("%d\n", *(arr[0])); */
    /* printf("%d\n", *(arr[1])); */
    /* printf("%d\n", *(arr[2])); */


// 二维数组
    /* int arr1[5] = {1,2,3,4,5}; */
    /* int arr2[5] = {2,3,4,5,6}; */
    /* int arr3[5] = {3,4,5,6,7}; */

    /* int* arr[3] = {arr1, arr2, arr3}; */
    
    /* int i = 0; */
    /* for(i = 0; i < 3; i++) */
    /* { */
    /*     int j = 0; */
    /*     for(j = 0; j < 5; j++) */
    /*     { */                   
    /*                                     /1* *(*(arr + i) + j) *1/ */
    /*         printf("%d ", arr[i][j]);  // arr1[j] arr2[j] arr3[j] */

    /*     } */
    /*     printf("\n"); */
    /* } */


// 字符指针变量
    
    /* char ch = 'w'; */
    /* char* pc = &ch; */
    /* *pc = 'c'; */
    /* printf("%c \n", ch); */
    
    /* const char* ch = "asfdddddddddd"; // 首元素的地址赋值给ch */
    /*                                   // 常量指针 */
    /* printf("%c \n", *ch); */
    /* printf("%s \n", ch); // %s打印字符串 只需要提供首元素的地址 */
    /*                      // 是的，%s 打印遇到 \0（空字符，null terminator）就会停止。 */
    
    /* char arr[] = "bbbccde"; // 这里 "bbbccde" 仍是一个字符串字面值，但它被拷贝到了数组 arr 中。 */
    /* char* ch2 = arr; */

    
    /* char str1[] = "hello bit."; */
    /* char str2[] = "hello bit."; // str1和str2开空间用来存储相同数据，但是是两个完全不同的数组 */

    /* const char* str3 = "hello bit."; */
    /* const char* str4 = "hello bit.";  //str3和str3指向同一块只读区域的的。 */
    /*                                   //只读数据，只需要存放一份就行了。 */
    /*                                   //内容相同的常量字符串，只需要存放一份就行了 */
    /*                                   //常量数据.rodata */
    /* if(str1 ==  str2) */
    /* { */
    /*     printf("str1 == str2\n"); */
    /* } */
    /* else */
    /* { */
    /*     printf("str1 != str2\n"); */
    /* } */
    
    /* if(str3 == str4) */
    /* { */

    /*     printf("str3 == str4\n"); */
    /* } */
    /* else */
    /* { */
    /*     printf("str3 != str4\n"); */
    /* } */


// 指针数组是数组
// 数组指针是指针
    
     // 字符指针
     const char* ch = "dd";

     // 整型指针
     int a = 0;
     int* pi = &a; 
    
     // 数组指针，存放数组的地址
    int arr[10] ={0};
    int(*p)[10] = &arr; // 星表明p是指针，指向的数据是int类型的，有十个的 int [10] 
                        // p的类型是 int(*)[10] 数组指针的类型
                        // arr---int*         arr+1 四个字节
                        // &arr[0]---int*     &arr[0] + 1   四个字节       
                        // &arr---int(*)[10]  &arr + 1 四十个字节

    
    /* int* p[10] // 指针数组 */
    /* int(*p)[10] // 数组指针 */

    char cch[5] = {0};
    char(*pc)[5] = &cch;


































    return 0;
}

