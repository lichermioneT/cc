#include <stdio.h>
#include <string.h>

int main()
{

// tips
// printf：只用 %f，%lf 等价于 %f。
// scanf：
// float → %f
// double → %lf
// sizeof格式控制符使用 %zu
// strlen 的返回值用 printf 打印时，应该用 %zu。

// Integrated Development Environment
// 集成开发环境

// xxx.h，头文件
// xxx.c，源文件


// main函数是c语言程序的入口
// main函数也是主函数
// main函数有且仅有一个

// 双引号括起来就是字符串
    // printf("hello lichermoinex\n");
    // printf("%d   \n", 100);
    // printf("%c   \n", 'x');
    // printf("%.2f \n", 3.14);
    // printf("%f   \n", 3.14f);

    // float f = 0;
    // double d = 0;
    // scanf("%f %lf", &f, &d);

// tips
// printf：只用 %f，%lf 等价于 %f。
// scanf：
// float → %f
// double → %lf


// 库函数和自定义函数
// 跨平台，方便使用
    

// c语言关键字 32
// sizeof 是关键字！！！

    // int x = 0;
    // printf("%zd \n", sizeof(int));
    // printf("%zd \n", sizeof(x));

    // // 这里已经证明了sizeof是关键字，函数么有这种调用的方法
    // printf("%zd \n", sizeof x);
    // // printf("%zd \n", sizeof int);


// 字符和ASCII码
// 0--32不可见
// 记不住直接循环查看

    // for(int i = 0; i <= 127; i++)
    // {
    //     printf("%d: %c \n", i, i);
    // }

// a~z 97~122
// A~Z 65~90
// 0~9 48~57
// \n 10

    // printf("%c \n", 'a');
    // printf("%c \n", 97);

// 字符串和\0
// strlen计算\0之前的字符

    // char ch[] = "abc"; // 字符串末尾默认存放\0
    // printf("%zu\n", sizeof ch); // 这里明确是4
    // printf("%zd\n", strlen(ch)); // 这里明确是3

    // char ch1[] = {'a' , 'b' , 'c'};

    // printf("%zu\n", sizeof ch1); // 这里面明确是三
    // printf("%zd\n", strlen(ch1)); // 这里面不明确

    // char ch2[] = {'a' , 'b' , 'c', '\0'};

    // printf("%zu\n", sizeof ch2); // 这里面明确是三
    // printf("%zd\n", strlen(ch2)); // 这里是明确是三


// 转义字符
// \n \r \0 \a
// \n换行 

    // printf("\\\n");  //  输出\
    
    // printf("%c\n", '\''); // 输出'
    // printf("%s\n","xx\""); // 输出"

    // printf("xx\txx \n");  // \t 一个tab的位置，可能是八可能是四

    // printf("\a"); // 警告

    // printf("asdfad\bsdf\n"); // 光标回退一个位置
                             
    // printf("dafd\raaazz \n"); // 光标回退到起始位置

    // printf("1\t22\t333\ti\n"); // \t == tab

// 字符可以八进制或者十六进制
// 八进制是没有8的
// \ddd
// \xdd

    // printf("%c\n",'\77');  // 7*8 + 7=63
    // printf("%c\n",'\x30'); // 48
    // printf("%zu\n",strlen("c:\test\bit\114\test.c"));

// strlen只会计算\0之前的字符(不会计算\0)

// 复合语句
// 控制语句：if~else, switch
// 循环语句：for,while,do~while
// 跳转语句：go,break,continue,return


    return 0; // 这里面返回零，MAIN函数的返回值是int，int就是整型
}

