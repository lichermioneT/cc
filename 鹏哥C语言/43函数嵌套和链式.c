//全局变量能少用就少用
#include<stdio.h>
#include<string.h>
//函数可以嵌套调用，不能嵌套定义

// void printf1()
// {   
//     printf("hahah");
//     
// }


// void printf2()
// {
//     printf("哈哈哈");
//    
// }



//链是访问靠的是函数的返回值
//函数有返回值才能链式访问
//函数不写返回值，默认是int

void add(void)  //void明确说了不要给我传入参数
{

    printf("jhkasdf");

}



//main函数的三个参数
//int main(int argc, char *argv[], char *envp[])
int main()
{
    int len = strlen("abcedf");
    printf("%d\n",len);
    //链式访问
    printf("%d\n",strlen("lichermionex"));
    //printf打印返回值是字符的个数
    printf("%d\n",printf("%d",printf("%d",43)));
    printf("%d",printf("%s","lichermionex"));
    return 0;
}