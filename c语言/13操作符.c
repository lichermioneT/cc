#include <stdio.h>
#include <string.h>

struct stu{

    int age;
    char ch[25];
    float weight;
};



void  test0()
{
    float f = 3.14f;
    double d = 3.1415926535;
    long double ld = 3.141592653589793238L;

    printf("float:        %.10f\n", f);
    printf("double:       %.10lf\n", d);
    printf("long double:  %.18Lf\n", ld);
}

void test1()
{
    int x = 100;
    int y = 33;
    printf("%d + %d  = %d\n", x, y, x + y);
    printf("%d - %d  = %d\n", x, y, x - y);
    printf("%d * %d  = %d\n", x, y, x * y);
    printf("%d / %d  = %d\n", x, y, x / y);  // 整型的除法，得到的结果是整型
    printf("%d %% %d  = %d\n", x, y, x % y); // 取模只能是整型
    

    float f1 = 33.0f;
    printf("%d / %f = %f\n", x, f1, x / f1); // 这里会变成浮点数


}

void test2()
{
    int a = 10;
    //源码a:00000000000000000000000000001010
    //反码a:01111111111111111111111111110101
    //补码a:01111111111111111111111111110110
    // 左边丢弃，右边补零

// 左移
// 只要不溢出就是扩大二倍
// 正数负数一样的
    printf("%d\n", a);
    a <<= 1;
    printf("%d \n", a);

    a <<= 1;
    printf("%d \n", a);

    a <<= 1;
    printf("%d \n", a);
    
    int b = -13;
    printf("%d \n",b);

    b <<= 1;
    printf("%d \n", b);

    b <<= 1;
    printf("%d \n", b);

    b <<= 1;
    printf("%d \n", b);

// 右移动
// 逻辑右移动：符号位0
// 算术右移动：符号保留
// 具体看编译器的。算术右移动
    int m = 100;
    printf("%d \n", m);
    
    m >>= 1;
    printf("%d \n", m);

    m >>= 1;
    printf("%d \n", m);

    m >>= 1;
    printf("%d \n", m);


    int n = -100;
    printf("%d \n", n);

    n >>= 1;
    printf("%d \n", n);

    n >>= 1;
    printf("%d \n", n);
    
    n >>= 1;
    printf("%d \n", n);

    n >>= 1;
    printf("%d \n", n);

    n >>= 1;
    printf("%d \n", n);
}

void test3()
{
    int x = 10;
    int y = 6;
    printf("x&y: %d\n", x &  y);
    printf("x|y: %d\n", x |  y);
    printf("x^y: %d\n", x ^  y);
    printf("~y: %d\n", ~x);
    printf("~y: %d\n", ~y);
}

int count_bit_one(unsigned int n)
{
    int count = 0;
    while(n)
    {
        if((n % 2) == 1)
        {
            count++;
        }
        n = n / 2;
    }
    return count;
}


int count_bit_one2(int n)
{
    int i = 0;
    int j = 1;
    int count = 0;
    for(i = 0; i < 32; i++)
    {
       count += (j&n);
       n >>= 1;
    }
    return count;
}

int count_bit_one3(int n)
{
    /* n = n & (n -1);会把 n 的最右边的一个 1 变成 0，其余位不变。 */
    int count = 0;
    while(n)
    {
        n = n & (n -1);
        count++;
    }
    
    return count;
}

void zn(int n)
{
    if((n & (n - 1)) == 0)
    {
        printf("%d是2的次方数\n", n);
    }
    else
    {
        printf("%d不是2的次方数 \n", n);
    }
}




int main()
{


// 操作符分类
/*
算术操作符： + 、 - 、 * 、 / 、 %
移位操作符: << >> ​
位操作符: & | ^ ~ ​
赋值操作符: = 、 += 、 -= 、 *= 、 /= 、 %= 、 <<= 、 >>= 、 &= 、 |= 、 ^= ​
单目操作符： ！、 ++ 、 -- 、 & 、 * 、 + 、 - 、 ~ 、 sizeof 、 ( 类型 )
关系操作符: > 、 >= 、 < 、 <= 、 == 、 != ​
逻辑操作符： && 、 ||
条件操作符： ? :
逗号表达式： ,
下标引用： []
函数调用： ()
*/
    /* test0(); */
    /* test1(); */
    /* test2(); */
    /* test3(); */

// 算术右移，符号位保留
    /* int ret = count_bit_one(-1); */
    /* printf("%d \n", ret); */

    /* int ret = count_bit_one2(11); */
    /* printf("%d \n", ret); */

    /* int ret = count_bit_one3(11); */
    /* printf("%d \n", ret); */

    
    /* zn(256); */
    
// 第几位置零置一，移动（n-1）位
    /* int a = 13; */
    /* a = a | (1<<4); */
    /* printf("%d \n", a); */

    /* a = a & (~(1<<4)); */
    /* printf("%d \n", a); */

// 二进制位在单片机和嵌入式引用很广的

    /* int a = 1; */
    /* int b = 2; */
    /* int t = 33; */
    /* int c = (a = a + b,a = (a - b), t = a + b); */
    /* printf("%d \n", c); */

// 下标引用操作符
// [],操作数是，数组名和下标
    /* int arr[10] = {1,2,3,4,5,6}; */
    
// 这两个可以交换的
    /* printf("%d \n", arr[4]); */
    /* printf("%d \n", 4[arr]); */

// 函数调用(),操作数是函数名，参数
// 函数名(参数，参数，参数)；
// 函数调用操作符，最少一个操作数。


// 结构体vs数组
// 结构体数据类型可以是不一样的类型
// 数组数据类型是一样的

    /* struct stu s = {11, "lichermionex", 22.5f}; */
    /* printf("%d, %s, %f \n", s.age,s.ch, s.weight); */
    /* s.age = 24; */
    /* strcpy(s.ch, "fmy"); */
    /* s.weight = 90.5f; */
    /* printf("%d, %s, %f \n", s.age,s.ch, s.weight); */

// 结构体里面访问数据就是.
// 如果结构体里面有结构体就是a.b.c。
// .必须是结构体变量。


/* 优先级 */ 
// 相邻的连个操作符，哪个进行操作
    /* int a = 3 + 4 * 5; */
    /* printf("%d \n", a); */    


// 结合性
//



// 整型提升

    /* char a = 20; */
    /* char b = 130; */
    /* char c = a + b; */
    /* printf("%d \n" , c); */
    
    // 0000000000000000000000000000000000000010100
    // 00010100
    // 0000000000000000000000000000000000000010100

    // 0000000000000000000000000000000000010000010
    // 1111111111111111111111111111111111111000010
    
    // 11111111111111111111111111111111111110010110 截断
    // 10010110

    // %d有符合的整数
    // 11111111111111111111111111111111111110010110
// 有符合按照有符合的位提升
// 无符号直接补零
    
    /* char d = -1; */
    /* printf("%d \n",  -1); */


// char -128~127

// 算术准换
// 



































    return 0;
}

