#include "test.h"

int main()
{


// while
// for
// do~while

// while循环注意改变，循环条件
    // int count = 10;
    // while (count > 0) // 逻辑结果
    // {
    //     printf("%d \n", count);
    //     count--;
    // }
    

// for循环自动修改，循环条件
    // int i = 0;
    // for(i = 0; i < 10; i++)
    // {
    //     printf("%d \n", i);
    // }


// do~while循环,至少执行一次
    // int i = 10;
    // do
    // {
    //     printf("%d \n", i);
    //     i--;

    // }while(i);


// 死循环

    // while(1)
    // {
    //     printf(">");
    // }

    // int a = 10;
    // for(;;)
    // {
    //     printf(">");
    // }


    // do
    // {
    //     printf(">>");
    // }while(1);

// 
// getchar
// 任何c程序，在默认编译好之后，运行时，都会打开三个输入输出流。

// linux一切皆文件
// stdin:  标准输入,FILE * stdin;    键盘
// stdout：标准输出,FILE * stdout;   显示器
// stderr：标准错误,FILE * stderr;   显示器

    // int a = 0;
    // scanf("%d", &a);
    // printf("%d \n", a);
    // perror("hello lic");

   if(0)
   {
        while(1)
        {
            int c  = getchar();
            if(c == '#')
            {
                // break;
                continue;
            }
            else
            {
                // printf("%c", c);
                putchar(c);
            }
        }
        printf("\n while end \n");
   }

// int getchar ( void );
// 为什么是int
// char[0 ~ 255]
// getchar:成功还会
// getchar:返回失败，无法表示 0000 0000 ... 1111 1111

// 键盘输入的内容，或者网显示器输出的内容，全部都是字符
// 键盘，显示器都称之为字符设备
    

    if(0)
    {
        int i = 0;
        while(i < 10)
        {
            printf("before \n");
            i++;
            if(i == 5)
            {
                continue;
            }
            printf("after \n");
        }

        for(i = 0; i < 10; i++)
        {
            printf("before \n");
            if(i ==5)
            {
                continue;
            }
            printf("after \n");
        }
    }


    if(0)
    {
        // 推荐前闭后开
        // 循环次数一目了然
        // [6,9] 9-6+1=4

        // [6,9) 9-6  =3
        // (6,9] 9-6  =3

        // (6,9) 9-6-1=2

        int i = 0;
        for(i = 0; i < 10; i++)
        {
            printf("%d \n", i);
        }
    }




// 双层循环
// 循环次数多的放在里面
// 尽量不让两个循环频繁跳转
// 局部性原理



    if(0)
    {

        int x = 0;
            printf("hello 11\n");
        goto end;    
            printf("hello 11\n");
            printf("hello 11\n");
            printf("hello 11\n");
            printf("hello 11\n");

        end:    
            printf("tttt \n");
    }


    if(0)
    {
            int  i = 0;
        start:
            printf("%d \n", i);
            i++;
            if(i < 10)
            {
                goto start;
            }

            printf("goto end >>> \n");

    }






    return 0;
}