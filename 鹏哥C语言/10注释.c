#include<stdio.h>
int main()
{
    // 创建指针变量并赋值NULL,注释不影响编译器的编译
    /*
    注释块
    */   //注意  
    //  /**/ 这个不能够嵌套注释，1自己写代码梳理思路，2对复杂的代码进行注释,3帮助自己和他人
    int *p = NULL;
    int  a = 199;
    p = &a;
    printf("%p",p);
    


    return 0;
}