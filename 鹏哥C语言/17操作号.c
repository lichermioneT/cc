#include<stdio.h>   
int main()
{
    //算术操作符 + - * / %
    int a = 7 / 2;   //整型的除法，注意算数中浮点数
    int b = 7 % 2;    //取余数两个操作数只能是整数
    // printf("%d\n",a);
    // printf("%d\n",b);

    //移位操作符<< >>>
    int c = 5<<2;
    // printf("%d\n",c);
    
    //位操作符 & ^ l

    //赋值操作符 = += -= *= /= ^= <<= >>=
    int d = 100; //初始化,赋值给他
    d = 344;
    d-=4;
    // printf("%d",d);

    //单目操作符号 ！ -取返 + & sizeof ~二进制取反 -- ++ * (强制类型转换)
    //c语言0表示假的，其他的表示真的。
    //单目操作符sizeof() sizeof a,sizeof(类型)

    a = 0;
    char ch = 'a'; 
   if(ch)
   {
    // printf("%zu",sizeof "asdf" );  //单目操作符
   }
   int arr[10] = {10};
    //    printf("%zu\n",sizeof arr);

    //    printf("%zu",sizeof arr[0]);
    //    printf("%zu",sizeof arr / sizeof arr[4]);

    // -- ++ 在运算表达书里面，使用的先后
    // int i = 0;
    // int e = i++;
    // printf("%d",e);
    //printf("%d\n",i);

    //浮点型默认double
    int f = (int)10.323342;
    // printf("%d\n",f);

    //关系操作符注意==才是等于
    if(f==300)
    {
       // printf("%d",200);
    }
    //逻辑操作符&& || 

    //条件操作符，三目操作符exp1?exp2:exp3
    6>4?printf("%d\n",1):printf("%d\n",2);

    //逗号表达式 特点是，从左向右依次计算。结果是最后一个的结果。,,,,,,,
    
    //下表引用，函数调用  [] () . ->
    int arr2[10] = {0};
    arr2[4]=100;  //引用可以放变量。
    //函数调用符号()  操作数是函数参数和函数名字

    return 0;
}