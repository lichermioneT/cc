#include<stdio.h>

int add(int x,int y)
{
    return x + y;
}

//函数传递注意传入的值和地址
int main()
{

    // int a = 4;
    // int b = 3;
    // int c = 0;
    // //逻辑与并且&&
    // //逻辑或要么||
    // if(a && b)
    // {
    //     printf("hahaha\n");
    // }
    // if(a && c)
    // {
    //     printf("sfda");
    // }
    // if(a || c)
    // {
    //     printf("嘿嘿");
    // }

//面试题目
//逻辑与右边是假 计算完成
//逻辑或左边是真 计算完成
    // int i = 0,a = 0,b =2,c = 3,d = 4;
    // i = a++ && ++b && d++;
    //a=1,b=3,d=5,c=3,i=0
    //这里只需要算a.所以a=1 b=2,c=3,d=4;

//三目运算 ？：
    // int a = 3,b = 5;
    // (a > 5)?(b = 3):(b = -3);
    // int x = (a > 5)?(3):(-3);

//逗号表达式,,,,,,逗号隔开
    

//下标引用操作符号
    int arr[10] = {0};
    arr[7] = 8; //下标引用操作符号。 操作符的居然可以换7[arr];
    //*(arr+7) 就是第八个元素
    //*(7+arr) 交换

//函数调用操作符号
    int a = 100;
    int c = 90;
    int c = add(a,c);  //()函数调用操作符   操作数:add a b;



//创建结构体
struct stu
{
    char name[20];
    int age;
    double score;
};



//创建结构体对象
    struct stu s = {0};
    //设置初始值
    // set_stu(s); //值传递给函数
    // //打印值
    // print_stu(s);  //值传递给函数

    // set_stu(&s); //传入地址，给地址里面的数据放值，
    // print_stu(s);

    //结构体指针——>成员
    //ps->age == (*ps).age;完全等价
    //结构体对象.成员

//函数传值和传地址注意





    return 0;
}