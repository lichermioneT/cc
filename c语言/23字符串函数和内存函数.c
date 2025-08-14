#include <stdio.h>
#include <string.h>
#include <assert.h>
#include <errno.h>


char* mystrstr(const char* str1, const char* str2)
{

// abcdefabcdef
//   cdef

// abccdefabcdef
//    cdef
    assert(str1 && str2);

    if(*str2 == '\0')
        return (char*) str2;

    const char* s1 = NULL;
    const char* s2 = NULL;

    const char* cur = str1;
    while (*cur != '\0')
    {
        s1 = cur;
        s2 = str2;
        while(*s1 && *s2 && *s1 == *s2)
        {
            s1++;
            s2++;
        }

        if(*s2 == '\0')
            return (char*)cur;

        cur++;
    }
    
    return NULL;

}


char* my_strstr(const char* haystack, const char* needle) 
{
    if (!haystack || !needle) return NULL;          // 容错：空指针
    if (*needle == '\0') return (char*)haystack;    // 规则：空模式返回开头

    for (const char *h = haystack; *h; ++h) 
    {
        const char *p = h;
        const char *q = needle;
        while (*p && *q && (*p == *q)) 
        {
            ++p; ++q;
        }
        if (*q == '\0') return (char*)h;            // 全部匹配
        // 否则从 h 的下一个位置继续
    }
    return NULL;
}

void* mymemcpy(void* dest, const void* src, size_t num)
{
    assert(dest && src);

    void* ret = dest;
// void* 指针不能直接进行运算

// 强制类型转换
// 这里只能强制类型转换成char*
    int i = 0;
    for(i = 0; i < num; i++)
    {
        // *(char*)dest++ = *(char*)src++;
        *(char*)dest = *(char*)src;
        dest = (char*)dest + 1;
        src  = (char*)src + 1;
    }

    return dest;
}

void* mymemmove(void* dest, void* src, size_t num)
{   
    assert(dest && src);
    void* ret = dest;
    if(dest < src)
    {
        while(num--)
        {
            *(char*)dest = *(char*)src;
            dest = (char*)dest + 1;
            src  = (char*)src + 1;
        }
    }
    else
    {
        while(num--)
        {
            *((char*)dest + num) = *((char*)src + num);
        }
    }

    return ret;
}


int main()
{

// strstr函数
    // char arr[] = "abcbbbcfgh";
    // char* p = "bbc";

    // char* str = strstr(arr, p);
    // if(str == NULL)
    // {
    //     printf("不存在 \n");
    // }
    // else
    // {
    //     printf("%s \n", str);
    // }

    // char* ps = mystrstr(arr, p);
    // printf("%s \n", ps);

// KMP算法，字符串中找字符串


// strerror函数，错误码对应的错误信息的字符串的起始地返回
// char *strerror(int errnum);
// 自带的全局变量：errno


    // int i = 0;
    // for(i = 0; i < 200; i++)
    // {
    //     printf("%d: %s \n", i, strerror(i));
    // }


    // FILE* pf = fopen("data.txt", "r");

    // if(pf == NULL)
    // {
    //     printf("打开文件失败 \n");
    //     printf("%s \n", strerror(errno));
    // }
    // else
    // {
    //     printf("打开文件成功 \n");
    //     fclose(pf);
    //     pf = NULL;
    // }


// perror: 先打印str:在打印错误码对应的信息字符串

    // FILE* pf = fopen("data.txt", "r");

    // if(pf == NULL)
    // {
    //     printf("打开文件失败: ");
    //     printf("%s \n", strerror(errno));
    //     perror("打开文件失败");
    // }
    // else
    // {
    //     printf("打开文件成功 \n");
    //     fclose(pf);
    //     pf = NULL;
    // }


// 内存函数
// memcpy
// memory coyp
// memmove
// memory move
// memset
// memory set
// memcmp
// memory compare


// memcpy
// void *memcpy(void *dest, const void *src, size_t n);
// void* !!!!
// 目标空间的起始地址
// size_t n 拷贝的字节数

// 内存拷贝
    // int arr1[] = {1,2,3,4,5,6,7,8,9,10};
    // int arr2[20] = {0};

    // // 将arr1的3 4 5 6 7 拷贝到arr2;
    // memcpy(arr2, arr1 + 2, 5 * sizeof(int)) ;

    // int i = 0;
    // for(i = 0; i < 20; i++)
    // {
    //     printf("%d \n", arr2[i]);
    // }

// 自己实现
    // int arr1[] = {1,2,3,4,5,6,7,8,9,10};
    // int arr2[20] = {0};
    // mymemcpy(arr2, arr1 + 2, 5 * sizeof(int));
    
    // int i = 0;
    // for(i = 0; i < 20; i++)
    // {
    //     printf("%d \n", arr2[i]);
    // }

// memcpy不负责重叠内存的拷贝
// 非要使用，就是未定义的


// memmove
// void *memmove(void *dest, const void *src, size_t n);

    // int arr1[] = {1,2,3,4,5,6,7,8,9,10};
    // memmove(arr1 + 2, arr1, 20);
    // mymemmove(arr1, arr1 + 2, 20);
    // int i = 0;
    // for(i = 0; i < 10; i++)
    // {
    //     printf("%d \n", arr1[i]);
    // }

// c标准规定
// memcpy实现不重叠
// memmove实现重叠
// vs的memcpy能实现重叠拷贝，
// 注意不同的编译器！！！！

// void *memset(void *s, int c, size_t n);
// size_t n 是字节数
// memset是按照字节使用的


    // char arr[] = "hello world";
    // memset(arr + 6 ,'x', 5);
    // printf("%s \n", arr);


    // int arr[5];
    // // 将所有字节设为 0
    // memset(arr, 0, sizeof(arr)); // ✅ 常用来清零
    // for (int i = 0; i < 5; i++)
    //     printf("%d ", arr[i]); // 0 0 0 0 0
    // printf("\n");


// memcmp
// int memcmp(const void *s1, const void *s2, size_t n);

    int arr1[] = {1,2,3,4,5};
    int arr2[] = {1,2,3,6,5};

    int ret = memcmp(arr1, arr2, 3 * sizeof(int) + 1);
    printf("%d \n", ret);






































    return 0;
}
