#include<stdio.h>
//递归函数自己调用自己
//函数数调用完了就返回调用的地方去
//先递后归。
//递归停下来的条件。不能形成 死递归。

//递归实现打印位数
void print(unsigned int n)
{
    if(n > 9)
        {
            print( n /10);
        }
    printf("%d\n",n % 10);
}


//使用了临时变量来数字符串的长度
int my_strlen(char*p)
{
    int i = 0;
    while((*p) != '\0')
        { 
            p++;
        
            i++;
        }
    printf("%d",i);
}



int main()
{

    // unsigned int num = 0;
    // scanf("%u",&num);
    // print(num);




    char ch[] = {"lichermionex"};
    // int len = my_strlen(ch);
    return 0;
}



//局部变量，函数形式参数 ，函数的调用 栈区
//
//

int my_strlen2(char* str)
{
    if(*str != '\0')
        return 1 + my_strlen2(str+1);
    else
        return 0;

}



