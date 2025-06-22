#include<stdio.h>
#include<string.h>
int main()
{
    //注意转义字符
    char ch = 'a';        //单个字符。
                           //c语言没有字符串类型的数据
    char arr1[] = "abac";  //数组存放字符串 字符串的结束标识就是\0  这种方式是默认添加\0
    char arr2[] = {'a','b','a','c','\0'};        //注意arr2后面添加\0才会标志着字符串的结束标志      
    printf("%s\n",arr1);
    printf("%s\n",arr2);

    //strlen() 求字符串长度  strlen()有返回值的
   

    return 0;
}