#include <stdio.h>
#include <stdbool.h>

int add(int x, int y)
{
    return x + y;
}

int x = 66;

int main()
{
// sizeof里面的表达式不会计算的，只会推断类型的


// 空语句
// 表达式 语句
// 函数语句
// 复合语句
// 控制语句


// 空语句
    ;

// 表达式语句

    // int a = 10;
    // int b = 10;
    // int c = a + b;

// 函数调用语句
    // printf("asdfadf\n");
    // int ret = add(a, b);

// 复合语句

// 控制语句
// 循环，选择，顺序
// if switch
// for while do while
// cotine break goto return

    // int x = 100; // 创建一个变量a,a=10
    // printf("Hello\rWorld\n"); 


// 数据类型

// 创建变量的本质就是开辟空间
    
// 整型四种
    // short grade = 4;
    // int high = 180;
    // long tele = 55;
    // long long width = 88;
    
// 浮点型三种
    // float price = 16.5f;
    // double scoer = 145.5;
    // long double score = 1.333L;

// 字符一种
    // char ch = 'w';

// 布尔类型一种
    // _Bool flag1 = true;
    // bool flag2 = false;

    // if(flag1)
    // {
    //     printf("dasf\n");
    // }
    
    // printf("整型\n");
    // printf("short:%zu\n",sizeof(short));
    // printf("int:%zu\n",sizeof(int));
    // printf("long:%zu\n",sizeof(long));
    // printf("long long:%zu\n",sizeof(long long));
    // printf("------------------------\n");

    // printf("浮点型\n");
    // printf("float:%zu\n",sizeof(float));
    // printf("double:%zu\n",sizeof(double));
    // printf("long double:%zu\n",sizeof(long double));
    // printf("------------------------\n");

    // printf("字符\n");
    // printf("char:%zu\n",sizeof(char));
    // printf("------------------------\n");

    // printf("布尔类型\n");
    // printf("bool:%zu\n",sizeof(bool));
    
// sizeof里面的表达式不会计算的，只会推断类型的
    // short s = 2;
    // int b =10;
    // printf("%zu \n", sizeof(s = b + 1));
    // printf("%d \n",s);

// c语言规定
// sizeof(long) >= sizeof(long long)
// sizeof返回的类型是：size_t类型的
// size_t 只有零和大于零的整数
// size_t 使用%zu格式控制

    
    // signed short x = 66; // 等价short x = 66;
    // unsigned short xx = 88;

// char是有符合还是无符号，具体看编译器的
// 大部分char == signed char
// -1 -- -128 127 -- 0
// -128半计算半规定

// 有符号使用%d
// 无符号使用%u
    // int num1 = 100;
    // printf("%d\n",num1);
    
    // unsigned int num = 100;
    // printf("%u\n",num);


// 创建变量的时候给个值就是初始化
    // unsigned int age = 18;
    // char ch = 'w';
    // float score = 13.2f;

// 局部变量和全部变量
// 局部变量优先
// 进入作用域，生命周期开始，出作用域，生命周期结束
    // {
    //     int x = 4;
    //     printf("%d\n", x);
    // }

// 内存空间分布
// 栈区
// 堆区
// 静态区
    
    // int num1 = 105;
    // int num2 = 66;
    // printf("num1 + num2 = : %d\n", num1 + num2);
    // printf("num1 - num2 = : %d\n", num1 - num2);
    // printf("num1 * num2 = : %d\n", num1 * num2);
    // printf("num1 / num2 = : %d\n", num1 / num2);
    // printf("num1 %% num2 = : %d\n", num1 % num2);


// 取模只能是整型
// 除法整型除以整型结果还是整型
// 整型的除法

    // printf("%d\n", 10 % 3);

// 取模可以判断一个数能否被整除
// 负数取模，符号由第一个数决定符号

    // printf("%d\n", -10 % 3);
    // printf("%d\n", -10 % -3);
    // printf("%d\n", 10 % -3);
    // printf("%d\n", 10 % 3);
    

// 这是赋值=
// 这是判断相等==


// 复合赋值 *=
// ++和--
// 后置++和--先试用在++ --
// 一条语句执行 不用管++ --   

    // int a = 9;
    // a += 9;
    // a -+ 9;

    // a++;
    // ++a;
    // a--;
    // --a;

    // a = 0;
    // printf("%d \n", a++); // 0
    // printf("%d \n", a);  // 1
    // printf("%d \n", a--); // 1
    // printf("%d \n", a);  // 0

// 后置—和++ 会产生临时变量的

// 强制类型转换
// (类型)


    // float a = 3.14159f;
    // double b = 1234.56789;
    // long double c = 1.234567890123456789L;

    // printf("float:      %f\n", a);          // 默认6位小数
    // printf("double:     %.2f\n", b);        // 保留两位小数
    // printf("long double: %.10Lf\n", c);     // 打印 long double


    return 0;
}

