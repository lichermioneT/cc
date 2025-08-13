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


void test()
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

    // char str[] = "hello,world,this,is,C";
    // char *token = strtok(str, ",");  // 第一次调用，传入原始字符串
    // printf("%s \n", token);
    // token = strtok(NULL, ",");
    // printf("%s \n", token);
}

// 计数器1
size_t mystrlen_1(const char* str)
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

// 指针减指针
size_t mystrlen_2(const char* str)
{
    assert(str != NULL);

    const char* start = str;
    while (*str != '\0')
    {
        str++;
    }
    return (str - start);
}

// 递归实现
size_t mystrlen_3(const char* str)
{
    assert(str != NULL);

    if(*str != '\0')
        // return 1 + mystrlen_3(str + 1);
        return 1 + mystrlen_3(++str);
    else
        return 0;
}

char* mystrcpy_1(char* dest, const char* sour)
{
    assert(dest != NULL && sour != NULL);

    char* ret = dest;

    // while(*sour != '\0')
    // {
    //     *dest++ = *sour++; // *dest = *sour; dest++; sour++;
    // }
    // *dest = *sour; // 处理 \0

    // 高级实现！！！
    while(*dest++ = *sour++) // 赋值，判断，++
    {
        ;
    }


    return ret;
}

char* mystrcat_1(char* dest, const char* src)
{
    char* ret = dest;
    assert(dest && src);

    while(*dest != '\0')
    {
        dest++;
    }

    while(*dest++ = *src++)
    {
        ;
    }
    return ret;
}


int mystrcmp_1(const char* str1, const char* str2)
{
    assert( str1 && str2);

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


int main()
{

// 字符分类函数
    // islower(int c)
    // int ret = islower('A');
    // printf("%d \n", ret);

    // ret = islower('a');
    // printf("%d \n", ret);

    // ret = islower('0');
    // printf("%d \n", ret);

    // int ret = isdigit('a');
    // printf("%d \n", ret);

    // ret = isxdigit('a');
    // printf("%d \n",  ret);

// 小写转换成大写
    // char arr[] = "i am lichermionex";

    // int len = strlen(arr);
    // int i = 0;
    // while(arr[i] != '\0')
    // {
    //     if(islower(arr[i]))
    //     {
    //         arr[i] -= 32;
    //     }
    //     i++;
    // }

    // printf("%s \n", arr);


// 字符转换函数
// toupper
// tolower

    // char arr[] = "i am lichermionex";

    // int len = strlen(arr);
    // int i = 0;
    // while(arr[i] != '\0')
    // {   
    //     // 不是小写，就进入判断语句
    //     if(islower(arr[i])) 
    //     {
    //         arr[i] = toupper(arr[i]);
    //     }
    //     i++;
    // }
    // printf("%s \n", arr);

// strlen函数
// 统计斜杠零之前的字符（不计算斜杠零）
// size_t strlen(const char* str)

    // char arr[] = "abc def ttt";
    // size_t len = strlen(arr);
    // printf("%zd \n", len);

    // char arr1[] = {'a', 'b', 'c'};
    // printf("%zd \n", strlen(arr1));


    // size_t - size_t 依然是size_t类型的数据。无符号类型 >= 零的
    // -3
    // 1000 0000 0000 0000 0000 0000 0000 0011
    // 1111 1111 1111 1111 1111 1111 1111 1100
    // 1111 1111 1111 1111 1111 1111 1111 1101
    // 0xFFFFFFFD

    // printf("%x \n", -3);
    // printf("%X \n", -3);

    // if((int)strlen("abc") - (int)strlen("abcde") > 0)
    // {
    //     printf("> \n");
    // }
    // else
    // {
    //     printf("< \n");
    // }

    // char arr[] = "abcdef";
    // printf("%zu \n", mystrlen_1(arr));
    // printf("%zu \n", mystrlen_2(arr));

// strcpy函数
// char* strcpy(char* des, const char* source);
// 目标空间必须大
// dest常量字符串，不能拷贝
// strcpy 包含斜杠零
// 源字符串必须有斜杠零

    // char arr1[] = "hello world";
    // char arr2[20] = {0};

    // char* str = strcpy(arr2, arr1);
    // printf("%p \n", arr1);

    // printf("%p \n", arr2);
    // printf("%p \n", str);

// char* 返回值是为了链式访问数据
    // char a[20], b[20];
    // strcpy(b, strcpy(a, "World"));

    // printf("%s \n", a);
    // printf("%s \n", b);

// 自己实现
    // char arr1[] = "hello world";
    // char arr2[20] = {0};
    // char* str = mystrcpy_1(arr2, arr1);

    // printf("%s \n", arr2);

    // printf("%p \n", arr1);

    // printf("%p \n", arr2);
    // printf("%p \n", str);

// strcat函数
// 不会自己检查的！！！
// 不能自己跟自己追加

    // char arr1[35] = "hello ";
    // char arr2[]   = "lichermionex";

    // strcat(arr1, arr2);
    // printf("%s \n", arr1);

    // mystrcat_1(arr1, arr2);
    // printf("%s \n",  arr1);


// strcmp
// strcmp(const char* str1, const char* str2);

    // char ch1[] = "lichermionexz";
    // char ch2[] = "lichermionex";

    // int ret = mystrcmp(ch1, ch2);
    // int ret = mystrcmp_1(ch1, ch2);

    // printf("%d \n", ret);

// strlen
// 长度不受限制
// strcpy
// strcat
// strcmp

// 长度受限制
// strncpy 
// char *strncpy(char *restrict dest, const char *restrict src, size_t n);

// strncat  主动追加\0的，也可以自己给自己追加
// char *strncat(char *restrict dest, const char *restrict src, size_t n);

// strncmp 
// int strncmp(const char *s1, const char *s2, size_t n);



// strtok函数
    
    // char ch[] = "lic20240210@gmail.com#lic";
    // char buff[30] = {0};
    // strcpy(buff, ch);

    // char ch2[] = "@.#";

    // char* ret = strtok(buff, ch2); // lic20240210\0gmail.com
    // printf("%s \n", ret);

    // ret = strtok(NULL,ch2);
    // printf("%s \n", ret);

    // ret = strtok(NULL, ch2);
    // printf("%s \n", ret);

    // ret = strtok(NULL, ch2);
    // printf("%s \n", ret);


    
    // for循环改造
    // char* ret = NULL;
    // for(ret = strtok(buff,ch2); ret != NULL; ret = strtok(NULL, ch2))
    // {
    //     printf("%s \n", ret);
    // }


// strstr函数
// 

    char ch[] = "lichermionex";
    char ch2[] = "one";

    // char* ret = strstr(ch, ch2);

    









    return 0;
}


