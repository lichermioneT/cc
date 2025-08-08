#include<stdio.h>

int add(int x, int y)
{
    return (x + y);
}

int main()
{

// mian函数是c语言程序的入口，一个c语言程序只能有一个
// mian函数的返回值是int类型的，所以return 0;

// 库函数就是有些常用的功能已经统一实现了，不需要重复的再去进行
// 自定义函数，这就是我们当程序员的意义

    // 库函数的使用，需要包含头文件
    // printf()函数的头文件就是 #include<stdio.h>
    // printf()函数是有返回值的，就是输出多少个字符在屏幕
    // int ret = printf("abcdef\n");
    // printf("ret = %d \n", ret);

// 关键字c语言已经取好了的，不能再用来定义变量或者函数名

// ASCII码
// 0-31不能再屏幕显示的
// A~Z 65~90
// a~z 97~122
// 0~10 48~57
// \n 10
// 0

    // 打印可见字符
    // int i = 0;
    // for(i = 0; i <= 127; i++)
    // {
    //     printf("%c \n", i);
    // }

// 字符串就是 双引号括起来的一对字符
// 字符串的结束标志就是\0
// 没有结束标志，c语言打印或者输入会很危险的，注意
    // 打印字符串
    // printf("%s \n", "hello, lic");
    // printf("hello lic\n");

// strlen函数，计算字符串\0之前的字符，不会计算\0的

/*
    // 双引号的字符串默认放\0
    char ch1[] = "abcde"; 
    printf("%s \n", ch1);  // %s打印到\0就结束了

    char ch2[] = {'a', 'b', 'c'}; // 这里没有存放\0, 下面打印的信息不确定的
    printf("%s \n", ch2);
*/


// 转义字符

/*
    printf("%c \n", '\'');
    printf("%s \n", "\"");
    printf("%c \n", '\\');
    printf("\a");
    printf("ttt1\bccc\n");
    printf("\v");
    printf("\n"); 
    printf("tttt \r cccccccccc \n");
    printf("tt\t zz\n");
    printf("\x30");
    printf("\130 \n");
    printf("\0");
*/

//语句
/*
    // 空语句
    ;;;;
    

    int a = 10;
    int b = 5;

    // 表达式语句
    int c = a + b;

    // 函数调用语句
    int z = add(2, 4);

    // 符合语句
    int i = 0;
    for(i = 0; i < 10; i++)
    {
        printf("%d \n", i);
    }

    // 控制语句
    // 选择语句 if和switch
    // 循环语句 for和while和do while
    // 跳转语句 return,break,continue,goto
*/

// 注释
/**/


// 字面量
    66;
    3.4f;
    "lichermionex";
    'w';
    











    return 0;
}