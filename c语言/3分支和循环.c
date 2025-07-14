#include <stdio.h>

int main()
{
    /* printf("hello world\n"); */
    /* printf("abc\ndef\n"); */
    
// 占位符
// 占位符和参数一一对应的
    /* printf("%d \n",99); */
    /* printf("%s","dasfffffffffff\n"); */
    /* printf("%s lichermionex\n", "hello"); */

// %c字符
// %d十进制整数
// %f小数 %lf %lf
// %zd size_t类型的数据

    
// 限制宽度
    
    // 右边对其
    printf("%5d\n",123);
    printf("%d\n",12345);
    
    // 左边对其
    printf("%-5d\n",123);
    printf("%-d\n",12345);
    
    // %lf默认小数是六位
    printf("%lf\n",123.45);
    printf("%12lf\n",123.45);
    
    // 总是显示正负号
    printf("%+d\n",123);
    printf("%+d\n",-123);
    
    // 小数的位数
    printf("%12.2lf\n",123.465);
    
    // 输出部分字符
    printf("%.3s\n","sdfasdfasf");





















    return 0;
}
