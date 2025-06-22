//作用域和生命周期
// 全局变量的作用域是整个工程
// 变量的生命周期
// 全局变量的生命周期是整个程序的周期，因为可能会有人使用

#include<stdio.h>
int d = 100;
void test(void)
{
    printf("%d-----d",d);
}

int main()
{   //全局变量
    //这个大大括号里面
    int a = 100;
    int c = 200;
    {   //局部变量就是这个范围
        //它只能在这个大括号里面
        int  h = 444;    //h的 生命周期是开始创建，到这个范围结束。
     printf("%d\n",h);
     printf("%d\n",a);
     printf("%d\n",a);

    }
    printf("%d\n",d);
    test();

}