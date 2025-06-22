#include<stdio.h>
typedef unsigned int uint; //重新起个名字
//typedef变量重新命名 只能针对类型
//static修饰变量和函数
//auto修饰的变量
//栈区里面，进入作用域 创建，出作用域销毁
//静态区，程序销毁才销毁
//生命周期不一样了，栈区和静态。
//全部变量在{}外面。全部变量具有外部链接属性的。
//static修饰的全局变量的时候，全局变量的外部链接属性，变成内部链接属性 ，其他源文.c文件就不能使用这个全局变量 就不能被其他文件调用
//static作用域变成整个.c文件里面
//static修饰函数，也是修改了函数的外部连接属性，变成内部 链接属性，其他源文件无法使用
// extern int var;声明变量
// extern int add(int x,int y);生命函数

// register寄存器

/*
寄存器（集成到cup上面）           速度越来越快，空间小。
高速缓存
内存
硬盘

*/

void test1()
{
    static int  a = 1;    //静态变量储存，创建了继续储存在文系统空间里面。只是执行一次。
    a++;                  //static修饰变量，改变了变量的储存空间。
    printf("%d\n",a);
}

void test2()
{
    auto int  a = 1;     //动态储存变量，除了作用域就销毁
    a++;
    printf("%d\n",a);
}

static add(int x,int y)  //static修饰的函数只能在这个函数里面使用。修改了函数的外部连接属性。
{
    return x+y;
}
int main()
{ 
    
    uint num1 = 500;
    //修饰局部变量，全部变量，函数
    int i = 0;
    // while (i<10)
    // {   
    //     test1();
    //     test2();
    //     i++;
    // }
    register int num3 = 0; //建议 0存放在寄存器里面。注意是建议，编译器决定。
    return 0;
}

