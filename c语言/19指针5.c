#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void bubble_sort(int* arr, int sz)
{
    int i = 0;
    for(i = 0; i < sz -1; i++)
    {
        int j = 0;
        int flag = 1;
        for(j = 0; j < sz -1 - i; j++)
        {
            if(arr[j] < arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = 0;
            }
        }

        if(flag == 1)
        {
            break;
        }
    }
}

void print_arr(int* arr, int sz)
{
    for(int i = 0; i < sz; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


// p1>p2 return 
int cmp_int(const void* p1, const void* p2)
{
    return (*(int*)p1 - *(int*)p2);
}

void test1()
{
    
    int arr[] = {1,5,6,6,777,6,4,8,6,22,55,44,77,5566,31,4562,2361,0};
    int sz = sizeof(arr) / sizeof(arr[0]);
    qsort(arr, sz, sizeof(arr[0]), cmp_int);
    print_arr(arr, sz);
}

struct stu
{
    char name[20];
    int age;
};

// 结构体访问成员变量
// 结构体变量.成员属性
// 结构体指针->成员属性
//
void test0()
{
    struct stu s = {"lic", 15};
    struct stu* ps = &s;
    
    printf("%s , %d\n", s.name, s.age);
    printf("%s , %d\n", ps->name, ps->age);
    printf("%s , %d\n", (*ps).name, (*ps).age);

}

// 按照名年龄
int cmp_struct_by_age(const void* p1, const  void* p2)
{
    return ((struct stu*)p1)->age - ((struct stu*)p1)->age;
}

int cmp_struct_by_name(const void* p1, const void* p2)
{
    return strcmp(((struct stu*)p1)->name, ((struct stu*)p2)->name);
}

void test2()
{
    struct stu arr[] = {{"licx", 22}, {"zhangs", 23}, {"li", 25}};
    int sz = sizeof(arr) / sizeof(arr[0]);
    qsort(arr, sz, sizeof(arr[0]), cmp_struct_by_name);
    
    for(int i = 0; i < sz; i++)
    {
        printf("%s: %d\n", arr[i].name, arr[i].age);
    }
}


// 改造冒泡排序，实现所有的数据都行

void Swap(char* buf1, char* buf2, size_t width)
{
    int i = 0;
    char temp = 0;
    for(i = 0; i < width; i++)
    {
        temp = *buf1;
        *buf1 = *buf2;
        *buf2 = temp;

        buf1++;
        buf2++;
    }
}

void bubble_sort_new(void* base, size_t sz, size_t width, int(*cmp)(const void*, const void*))
{

    int i = 0;
    for(i = 0; i < sz -1; i++)
    {
        int j = 0;
        int flag = 1;
        for(j = 0; j < sz -1 - i; j++)
        {
            if(cmp((char*)base + j * width, (char*)base + (j  + 1) * width  ) > 0)
            {
                Swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
                flag = 0;
            }
        }

        if(flag == 1)
        {
            break;
        }
    }
}


void test4()
{
    int arr[] = {1,2,4,5,7,8,933,1144,112,5441,233541,22310,0,12,0011,2};
    int sz = sizeof(arr) / sizeof(arr[0]);
    bubble_sort_new(arr, sz, sizeof(arr[0]), cmp_int);
    print_arr(arr, sz);
}


void test5()
{
    struct stu arr[] = {{"licx", 22}, {"zhangs", 23}, {"li", 25}};
    int sz = sizeof(arr) / sizeof(arr[0]);
    bubble_sort_new(arr, sz, sizeof(arr[0]), cmp_struct_by_name);
    
    for(int i = 0; i < sz; i++)
    {
        printf("%s: %d\n", arr[i].name, arr[i].age);
    }
}

void Swap2(char* buf1, char* buf2, size_t width)
{
    for(size_t i = 0; i < width; i++)
    {
        char temp = buf1[i];
        buf1[i] = buf2[i];
        buf2[i] = temp;
    }
}

void bubble_sort_new2(void* base, size_t sz, size_t width, int(*cmp)(const void*, const void*))
{
    for(size_t i = 0; i < sz - 1; i++)
    {
        int flag = 1;
        for(size_t j = 0; j < sz - 1 - i; j++)
        {
            char* elem1 = (char*)base + j * width;
            char* elem2 = (char*)base + (j + 1) * width;

            if(cmp(elem1, elem2) > 0)
            {
                Swap2(elem1, elem2, width);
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

// qsort是c语言的一个库函数，可以直接使用的
// 这个函数是用来对数据进行排序的，对任意类型的数据都能排序

/* void qsort(void *base, size_t nmemb, size_t size, */
/*            int (*compar)(const void *, const void *)); */

    
    /* int arr[] = {1,2,56,544555,445,511,45620,1533,11,77}; */
    /* int sz = sizeof(arr) / sizeof(arr[0]); */
    /* bubble_sort(arr, sz); */
    /* print_arr(arr, sz); */    


/* void qsort(void *base,   // 待排序的起始地址 */
/*            size_t num, // 多少个元素 */
/*            size_t size,  // 每个元素的字节 */
/*            int (*compar)(const void *, const void *) // 函数指针 */
/*            ); */


// strcmp 字符串比较

    /* test1(); */
    /* test2(); */
    /* test0(); */
    
    /* test4(); */
    /* test5(); */


// sizeof和strlen对比
// sizeof计算字符数组的时候，可能会计算\0
// strlen计算到\0就结束了，不会计算\0的
    
    /* char ch[] = "abcde"; */
    /* printf("%zd \n", sizeof(ch)); */
    /* printf("%zd \n", strlen(ch)); */
// sizeof是操作符
// strlen是库函数,只能针对字符串的长度,字符串\0之前的字符个数

    /* char arr1[] = {'a', 'b', 'c'}; */    
    /* char arr2[] = "abc"; */
    /* printf("%zd \n", strlen(arr1)); // 不知道 */
    /* printf("%zd \n", strlen(arr2)); // 3 */

    /* printf("%zd \n", sizeof(arr1)); // 3 */
    /* printf("%zd \n", sizeof(arr2));  // 4 */
    
    /* int a[] = {1,2,3,4}; */
    /* printf("%zd\n",sizeof(a));   //16 真个数组大小 */
    /* printf("%zd\n",sizeof(a+0)); //8 首元素地址 */
    /* printf("%zd\n",sizeof(*a));  //4 首元素 */
    /* printf("%zd\n",sizeof(a+1)); //8 第二个元素地址 */
    /* printf("%zd\n",sizeof(a[1])); // 4 第二个元素 */
    /* printf("%zd\n",sizeof(&a));  // 8地址 */
    /* printf("%zd\n",sizeof(*&a)); // 16 */
    /*                              // */
    /* printf("%zd\n",sizeof(&a+1)); // 8 整个地址+1 */
    /* printf("%zd\n",sizeof(&a[0])); //8 地址 */
    /* printf("%zd\n",sizeof(&a[0]+1)); //8 地址 */


    /* char arr[] = {'a','b','c','d','e','f'}; */
    /* printf("%zd\n", sizeof(arr));    // 6 */
    /* printf("%zd\n", sizeof(arr+0));  // 8 */
    /* printf("%zd\n", sizeof(*arr));   // 1 */
    /* printf("%zd\n", sizeof(arr[1]));  // 1 */
    /* printf("%zd\n", sizeof(&arr));    // 8 */
    /* printf("%zd\n", sizeof(&arr+1));  // 8 */
    /* printf("%zd\n", sizeof(&arr[0]+1)); // 8 */


    char arr[] = {'a','b','c','d','e','f'};
    printf("%zd\n", strlen(arr)); // 不知道
    printf("%zd\n", strlen(arr+0)); // 跟上面一样
                                    //
    /* printf("%zd\n", strlen(*arr));  // */ 
    /* 97当做地址 */
    /* printf("%zd\n", strlen(arr[1])); */
    /* 97当做地址 */

    printf("%zd\n", strlen(&arr));
    printf("%zd\n", strlen(&arr+1));
    printf("%zd\n", strlen(&arr[0]+1));















    return 0;
}

