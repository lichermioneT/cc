#include<stdio.h>

//这里的xy是形式参数
//形式参数只在调用时，才会分配空间,只在函数体内有用。
//形参拷贝实际参数
void swap(int x, int y)
{
    int z = 0;
    z = x;
    x = y;
    y = z;
}

//函数参数定义指针变量
//指针变量接受的是地址
//随意传入的时地址

//解引用是拿出地址里面的值
void swap2(int* x,int* y)
{
    int z = 0;
    z = *x;
    *x= *y;
    *y = z;
    //x/y是指针变量里面存放的是地址！！！
}

int add(int x,int y)
{
    return x + y;
}


//鹏哥是flag记录 来打印素数
//素数优化2只需便利sqrt(x)前面的就行
//优化偶数不是素数，循环+2
//至于为什么，是数学原理的
void sushu(int x)
{
    int i = 2;
    while (i<x-1)
    {   i++;
        if(x%i==0)
            {
                //printf("%d不是素数\n",x);
                break;
            }
        else if (i==x-1)
        {
            printf("%d是素数\n",x);
        }
        
    }
}


int main()
{
//main函数是程序的入口

 
    // int a = 0;
    // int b = 0;
    // scanf("%d%d",&a,&b);
    // printf("交换前:a=%d b=%d\n",a,b);

    //这里的ab是实际参数
    //swap(a,b);
    //printf("交换前:a=%d b=%d\n",a,b);
    //当实参传递给形参的时候，形式参数是实际参数的一份临时拷贝
    //对形式参数的修改不能修改实际参数


    //修改地址里面的值
    // swap2(&a,&b);
    // printf("交换前:a=%d b=%d\n",a,b);

    // int r = add(a,b);
    // printf("%d\n",r);

//什么时候传入地址
    //需要修改传入变量的值，传入地址。
//什么时候传入数值
    //不需要改变传入变量的值，只需要传入值。


//函数的:实际参数/形式参数
//参数可以是表达式，函数，常量，变量。
//参数要有确定值
//传入值 相当于数据的拷贝
//传入址 相当于把地址传入，参数之间的关系更加详细

    //判断一个数是不是素数
    int i = 100;
    int j = 0;
    while (i<201)
    {
       sushu(i);
       j++;
       i++;
    }
   
    


















































    return 0;
}