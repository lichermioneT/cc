#include <stdio.h>

int main()
{

// printf函数
    // printf("hello world\n");
    // printf("abc\ndef\n");
    
// 占位符
// 占位符和参数一一对应的
    // printf("%d \n",99);
    // printf("%s","dasfffffffffff\n");
    // printf("%s lichermionex\n", "hello \n");

// %c字、、
// %d十进制整数
// %f小数 %lf 
// %zd size_t类型的数据
// %zu size_t类型的数据

// n个占位符，n+1个参数
// 限制宽度
    
    // printf("%hd \n", 100);
    // printf("%ho \n", 100);
    // printf("%hx \n", 100);



    // // 右边对其
    // printf("%5d\n",123);
    // printf("%d\n",12345);
    // printf("%5d \n",123456);

    // // 左边对其
    // printf("%-5d\n",123);
    // printf("%-d\n",12345);
    
    // %lf默认小数是六位
    // printf("%lf\n",123.45);
    // printf("%12lf\n",123.45);
    // printf("%12.3lf\n",123.45);
    
    // 总是显示正负号
    // printf("%+d\n",123);
    // printf("%+d\n",-123);
    
    // 小数的位数
    // m.nf
    // m.nlf

    // printf("%.2lf  \n",123.465);
    // printf("%12.1f \n", 123.33);
    
    // printf("%-.2lf  \n",123.465);
    // printf("%-12.1f \n", 123.33);

    // printf("%-*.*lf \n", 12, 3, 123.3545);

    // 输出部分字符
    // printf("%.3s\n","sdfasdfasf");

    



// scanf函数
    
    // int score = 0;
    // printf("请输入成绩：");
    // scanf("%d", &score);
    // printf("成绩是：%d \n", score);
    
    // int a = 0;
    // int c = 0;
    // int b = 0;
    // scanf("%d%d%d", &a, &b, &c);
    // printf("%d %d %d\n",a, b, c);

// scanf() 处理数值占位符时，会自动过滤空白字符，包括空格、制表符、换行符等。
// 所以，用户输入的数据之间，有一个或多个空格不影响 scanf() 解读数据。另外，用户使用回车
// 键，将输入分成几行，也不影响解读。

// scanf:数据先放到缓冲区域里面
// 根据占位符来一次 读取数据
    
// 严格按照格式控制输入数据

    // -13.45e12# 0
    // int x = 0;
    // float f = 0.0;
    // scanf("%d",&x);
    // printf("%d \n", x);
    // scanf("%f",&f);
    // printf("%f\n", f);


// scanf的返回值
// 返回值是int
// 成功读取几个就返回几个
// scanf() 的返回值是一个整数，表示成功读取的变量个数。
// 如果没有读取任何项，或者匹配失败，则返回 0 。
// 如果在成功读取任何数据之前，发生了读取错误或者遇到读取到文件结尾，则返回常量 EOF (-1)。
// 没有成功0
// 匹配错误 或者文件结尾EOF(-1), 上来就读取错误
        

    // int a = 0;
    // int b = 0;
    // int c = 0;
    // int ret = scanf("%d%d%d", &a, &b, &c);
    // printf("ret = %d\n", ret);
// %[] ：在方括号中指定一组匹配的字符（比如 %[0-9] ），遇到不在集合之中的字符，匹配将会
// 停止。

// %c不会跳过起首的空白字符
    // char ch = 0;

    // 不会跳过空白的
    // scanf("%c", &ch);
    // printf("xxx%cxxx \n", ch);

// 如果要强制跳过字符前的空白字符，可以写成 scanf(" %c", &ch) ，即 %c 前加上一个空格，表
// 示跳过零个或多个空白字符。
    // scanf(" %c", &ch); 
    // printf("adf%cafd",ch);

// 它的规则是，从当前第一个非空白
// 字符开始读起，直到遇到空白字符（即空格、换行符、制表符等）为止。
// %s遇到空格就停止了
// %s末尾存放一个\0

    // char ch[20] = {0};
    // scanf("%s", ch);

    // printf("%s \n", ch);

// scanf不会检查是否溢出
// %ns 检查字符
    // char ch[20] = {0};
    // scanf("%19s", ch); // 只读19个字符
    // printf("%s \n", ch);

// 为了避免这种情况， scanf() 提供了一个赋值忽略符（assignment suppression character） * 。
// 只要把 * 加在任何占位符的百分号后面，该占位符就不会返回值，解析后将被丢弃。
// 复制忽略符号
    /* int year = 0; */
    /* int month = 0; */
    /* int day = 0; */
    /* scanf("%d%*c%d%*c%d", &year, &month, &day); */
    /* printf("%d %d %d\n", year,month, day); */

    /* int a; */
    /* printf("%d\n", a); */

// 全局变量不初始化默认是零
// c/c++里面这是等于==
// c/c++里面这是赋值=

    /* int flag = 0; */
    /* scanf("%d", &flag); */
    /* if(flag) */
    /* { */
    /*     printf("hhhhhhhhhhhh\n"); */
    /* } */
    /* else */
    /* { */
    /*     printf("aaaaaaaaaaaaa\n"); */
    /* } */

    /* int age = 0; */
    /* scanf("%d",&age); */
    /* if(age > 18 || age == 18) */
    /* { */
    /*     printf("成年\n"); */
    /*     printf("可以谈恋爱了\n"); */
    /* } */
    /* else */
    /* { */
    /*     printf("未成年\n"); */
    /*     printf("进制谈恋爱\n"); */
    /* } */

// if和else默认只是控制一条语句
// 多条语句使用{} 语句块控制
    
    /* int num = 0; */
    /* scanf("%d", &num); */

    /* if(num == 0) */
    /* { */
    /*     printf("num是：%d\n", num); */
    /* } */
    /* else */
    /* { */
    /*     if(num > 0) */
    /*     { */
    /*         printf("num是正数\n"); */
    /*     } */
    /*     else */
    /*     { */
    /*         printf("num是负数\n"); */
    /*     } */
    /* } */



    /* int age = 0; */
    /* printf("请输入您的年龄:>"); */
    /* scanf("%d", &age); */

    /* if(age < 18) */
    /* { */
    /*   printf("未成年\n"); */
    /* } */
    /*     else if(age < 44) // 18 ~ 43 */
    /* { */
    /*     printf("青年\n"); */
    /* } */
    /* else if(age < 60) // 44 ~ 59 */
    /* { */
    /*     printf("中老年\n"); */
    /* } */
    /*     else if(age < 80) // 60 ~ 79 */
    /* { */
    /*     printf("老年\n"); */
    /* } */
    /* else              // 80 及以上 */
    /* { */
    /*     printf("老寿星\n"); */
    /* } */

// if和else的匹配
// if只是和最近的else匹配


    return 0;
}
