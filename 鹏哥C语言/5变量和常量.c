#include<stdio.h>
// 全局变量
int b = 100;   
 int lic = 500; 
int main()                        ///mian函数是程序的入口
{
   //定义变量  类型 变量名称 = 初始赋值  main函数里面就是局部变量
   int age = 20;
   short height = 129;
   float weight = 34.6;
   int a = 1003;
   //printf("%d",a);     //当全局和局部相同时，局部优先使用
   //printf("%d",b);
   
   //创建变量的话初始化，否则编译器随机赋值。
    int num1 = 0;
    int num2 = 0;
    scanf("%d,%d",&num1,&num2);  //scanf函数，标准输入函数，以后都可以使用的。
    int sum = num1 + num2;
    printf("num1(%d) + num2(%d) = sum(%d)",num1,num1,sum);
   return 0;
   
}