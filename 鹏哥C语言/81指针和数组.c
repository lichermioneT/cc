#include<stdio.h>

//指针相加是没有什么意思的

int my_str(char* str)
{
//传入字符串是字符串的首地址
    int i = 0;
    for(i = 0;(*str) != '\0';i++)
        {
            str++;
        }
    return i;
}
//递归实现
//指针减去指针
int my_str2(char* str)

{
    char* start = str;
    while ((*str) != '\0')
    {
        str++;
    }
    return str - start;
}

int main()
{
//指针减指针的绝对值 是 之间元素的个数
//不是所有的指针都能够相减，指向同一块指针才能够相减
    // int arr[10] = {0};
    // printf("%d\n",&arr[9] - &arr[0]);    //之间元素的个数
    // int len = my_str2("lichermionex");
    // printf("%d\n",len);


//指针关系大小的运算
//指针允许和最和一个地址比较 数组最后地址相



//指针和数组的关系
//数组是一组类型相同的元素
//指针数组



    int arr[10] = {0};
    int* p = arr;
    int i = 0;
    for(i = 0;i<10;i++)
        {
            printf("%d---%p\n",*(p++),p);
            // printf("0---%p\n",arr+i);
        }












    return 0;
}