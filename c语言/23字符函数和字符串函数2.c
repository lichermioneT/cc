#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <assert.h>

size_t mystrlen1(const char* str)
{
    assert(str != NULL);
    size_t count = 0;
    while(*str != '\0')
    {
        count++;
        str++;
    }
    return count;
}


size_t mystrlen2(const char* str)
{
    assert(str != NULL);
    const char* start = str;
    while(*str != '\0')
    {
        str++;
    }

    return str-start;
}

size_t mystrlen3(const char* str)
{
    // 这里没有创建第三个变量
    assert(str != NULL);
    if(*str != '\0')
        return 1 + mystrlen3(str + 1);
    else
        return 0;
    
}

// 返回值char*为的是链式访问
// 目标空间的起始地址
char* mystrcpy(char* dest, const char* src)
{   
    assert(dest != NULL);
    assert(src != NULL);
    char* ret = dest;
    while(*dest++ = *src++) // 拷贝过去在进行判断值
    {
        
    }
    
    return ret;
}

char* mystrcat(char* dest, const char* src)
{
    assert(dest != NULL);
    assert(src  != NULL);
    char* ret = dest;
    while(*dest++)
    {
        ;
    }

    while(*dest++ = *src++)
    {
        ;
    }
    
    return ret;
}


int mystrcmp(const char* str1, const char* str2)
{
    assert(str1);
    assert(str2);
    while(*str1 == *str2)
    {
        if(*str1 == '\0')
        {
            return 0;
        }

        str1++;
        str2++;
    }

    
    return (*str1 - *str2);
}

char* mystrstr(const char* str1, const char* str2)
{

    assert(str1 && str2);
    const char* s1 = NULL;
    const char* s2 = NULL;
    const char* cur = str1;

    while(*cur != '\0')
    {

        s1 = cur;
        s2 = str2;
        while(*s1 == *s2)
        {
            s1++;
            s2++;
        }
        cur++;
    }



}

int main()
{

// 字符分类 函数
// c语言零是假的
    /* int ret = islower('A'); */
    /* printf("%d \n",ret); */

    /* ret = islower('a'); */
    /* printf("%d \n",ret); */

    /* ret = islower('0'); */
    /* printf("%d \n",ret); */

    /* ret =  isdigit('2'); */
    /* printf("%d \n", ret); */


    /* char arr[] = "i am a student"; */
    /* int i = 0; */
    /* while(arr[i] != '\0') */
    /* { */
    /*     if(islower(arr[i])) */
    /*     { */
    /*         arr[i] -= 32; // 小写转大写 */
               /* arr[i] = toupper; */
    /*     } */

    /*     i++; */
    /* } */
    
    /* printf("%s \n",arr); */

// 字符转换函数
// 大小写转换

    /* int ret =  toupper('z'); */
    /* printf("%c \n", ret); */
    /* printf("%d \n", ret); */


// strlen函数模拟实现
// size_t strlen ( const char * str );函数原型
// strlen只是计算斜杠零之前的字符，不会计算斜杠零
// 注意返回值是size_t类型，无符号的类型从零开始计算。打印的时候注意z

    /* char arr[] = "lichermionex"; */
    /* size_t len = strlen(arr); */
    /* printf("%zd \n", len); */
    
    /* if(strlen("aaa") - strlen("aaab")) // 这一定是大于等于零的数据 */
    /* if(strlen("aaa") > strlen("aaab")) // 这一定是大于等于零的数据 */
    /* { */
    /*     printf("> \n"); */
    /* } */
    /* else */
    /* { */
    /*     printf("<= \n"); */
    /* } */

// strlen模拟实现

    /* char arr[] = "lichermionex"; */
    /* size_t len = mystrlen1(arr); */
    /* printf("%zd \n", len); */

    /* len = mystrlen2(arr); */
    /* printf("%zd \n", len); */

    /* len = mystrlen3(arr); */
    /* printf("%zd \n", len); */


// strcpy函数
/* char* strcpy(char * destination, const char * source ) */
// strcpy源字符串必须有斜杠零，没有斜杠零不能结束
// 会拷贝斜杠零
// 目标空间足够大
// 目标空间可以修改的

    /* char arr1[] = "hello world"; */
    /* char arr2[20] = "xxxxxxxxxxxxxxx"; */
    /* strcpy(arr2, arr1); */

    /* printf("%s \n", arr2); */

// 模拟实现

    /* char arr1[] = "fdfdfd"; */
    /* char arr2[] = "xxxxxxxxxxxxxxx"; */
    /* mystrcpy(arr2, arr1); */
    /* printf("%s \n", arr2); */
    
    /* printf("%s \n", mystrcpy(arr2, arr1)); */



// strcat函数
// 字符串的拼接
// 目标字符串有斜杠零
// 拷贝源字符串
// 源字符串必须有斜杠零
// 目标空间可以修改的

    /* char arr1[20] = "hello "; */
    /* char arr2[] = "world"; */

    /* strcat(arr1,arr2); */
    /* printf("%s \n", arr1); */
    
    /* mystrcat(arr1, arr2); */
    /* // mysrcat(arr1,arr1) 不能给自己追加，无限添加字符串 */
    
    /* printf("%s \n", mystrcat(arr1, arr2)); */
    

// strcmp函数
// int strcmp(const char *s1, const char *s2);
// 字符串的比较
// 根据ASCII比较
// 比较对应位置上的大小
    
    /* char ch1[] = "lichermionex"; */
    /* char ch2[] = "lichermionexz"; */

    /* printf("%d \n", strcmp(ch1, ch2)); */
        
    /* printf("%d \n", mystrcmp(ch1, ch2)); */


// 长度要受到限制的
// strncpy
// strncat,可以自己给自己追加
// strncmp,
    
// char *strncpy(char *dest, const char *src, size_t n);
    
    /* char arr1[20] = "lic"; */
    /* char arr2[50] = "hermionex"; */
    
    /* strncpy(arr1, arr2, 9); */
    /* printf("%s \n", arr1); */


// strtok函数
// token

    /* char str[] = "hello,world,this,is,C"; */
    /* char *token = strtok(str, ",");  // 第一次调用，传入原始字符串 */
    /* printf("%s \n", token); */
    /* token = strtok(NULL, ","); */
    /* printf("%s \n", token); */
    

// strstr
// char * strstr ( const char * str1, const char * str2);
// 找到子串的起始地址

    /* char arr[] = "abcdefabcdef"; */
    /* char* p = "ll"; */
    /* char* ret = strstr(arr, p); */
    
    /* if(ret == NULL) */
    /* { */
    /*     printf("子串不存在\n"); */
    /* } */
    /* else */
    /* { */
    /*      printf("%s \n", ret); */
    /* } */

    char ch[] = "abcdefabcdef";
    char* p = "cdef";

    char* ret = mystrstr(ch, p);












































































































    return 0;
}

