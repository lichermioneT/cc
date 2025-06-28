// c语言是结构化的语言
// 顺序 选择 循环 
#include<stdio.h>

//函数的使用
int add(int x,int y){
    return x + y;

}

int main()   
{   
    int sub(int a,int b); //函数写在主题下面，词条语句声明，证明此语句是后面的函数
    int a = 0;
    int b = 0;
    scanf("%d,%d",&a,&b);
    int sum=add(a,b);   //不用来声明，因为韩式已经定义在前面了
    printf("%d\n",sum);
    sum = sub(a,b);
    printf("%d\n",sum);
    return 0;
}

int sub(int a,int b)
{
    return a - b;
}