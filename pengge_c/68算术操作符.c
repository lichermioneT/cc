#include<stdio.h>
int main()
{
//算术操作符
    // int a = 5, b = 3;
    // int sum = a + b; // sum = 8
    // int difference = a - b;
    // int product = a * b;
    // int quotient = a / b; // quotient = 1 (整数除法)
    // float x = 5.0, y = 3.0;
    // float quotient_float = x / y; // quotient_float = 1.66667
    // int remainder = a % b; // remainder = 2

//位操作符只能是整数
//移位不能是负数
// int x1 = 5;      // 二进制：0000 0101
// int y1 = x1 << 1; // 左移 1 位：0000 1010，相当于 5 * 2 = 10
// int z1 = x1 >> 1; // 右移 1 位：0000 0010，相当于 5 / 2 = 2
// int data = 0xABCD;       // 16 位数据
// int high_byte = data >> 8; // 提取高 8 位：0xAB
// printf("%x\n",high_byte);


//位操作符  二进制位操作
//正数源码等于反码补码 。
//负数符号位不变，取反加一。
    // int a = 5; // 二进制：0101
    // int b = 3; // 二进制：0011
    // int c = a & b; // 结果：0001，十进制为 1  安位与
    // c = a | b; // 结果：0111，十进制为 7   安位与
    // c = a ^ b; // 结果：0110，十进制为 6  安位异或  
    // c = ~a; // 结果：1111 1010，十进制为 -6（补码表示） 安位取反

//不创建临时变量来实现交换
//此方法会溢出的问题的
    // int a = 3;
    // int b = 5;
    // a = a + b;
    // b = a - b;
    // a = a - b;
//a^a = 0
//a^0 = a

//实际开发交换第一种方法啊，更快。
//异或开发更慢，只适用整数


//异或支持交换律
    // int a = 3;
    // int b = 5;
    // a = a ^ b;  //3^5 
    // b = a ^ b;  //3^5^5
    // a = a ^ b;  //3^5^3
    

//十进制转二进制
    // int x = 0;
    // scanf("%d",&x);
    // void bia(int x);
    // bia(x);


//homework
//计算二进制在计算机中的储存，求出里面的1
//    int x = 0;
//    scanf("%d",&x);
//    void store(int x);
//    store(x);

//赋值运算符是=,一个等号。
    // int b = 100;
    // int a = 100; //初始化
    // a = 100;//赋值运算     尽量不要连续赋值
    
//复合赋值符号
    // int a = 3;
    // a += 5;    //a=a+5;
    // a >>= 2;   //复合赋值运算


//单目操作符 操作数只有一个的
    // int flag = 0;
    // if(!flag)  //flag是假的才进入里面  c语言0才是假的 其他的才是真的
    // {
    //     printf("hhhe");
    // }

    //+-操作符号
    int a = 100;
    -a;
    +a;


    //&
    printf("%p\n",&a);
    int *p = &a; //指针变量

    //sizeof() 计算占内存的字节数
    //计算类型和变量所占空间的大小
    //计算类型创建的变量所占空间的大小

    //~ 对一个二进制按位取反























































































    return 0;
}

    //我的垃圾代码
// void bia(int x)
// {
//     int i = 0;
//     int t = 0;
//     int arr[50] = {0};
//     for(i = 0;x > 0;i++)
//     {
//         arr[i] = x%2;
//         x = x / 2;
//         t++;
//     }
//     for(t-1;t>=0;t--)
//     {
//         printf("%d\n",arr[t]);
//     }
// }

//GPT大哥的
// void bia(int x) {
//     int arr[50] = {0};
//     int i = 0;

//     while (x > 0) {
//         arr[i++] = x % 2;
//         x = x / 2;
//     }

//     for (int t = i - 1; t >= 0; t--) {
//         printf("%d", arr[t]);
//     }
//     printf("\n");
// }


//计算32位二进制
// void store(int x)
// {
//     int binary[32];
//     int i = 0;
//     for(i = 0;x > 0;i++)
//     {
//         binary[i++] = x % 2;
//         x = x / 2;
//     }
//     int t = 0;
//     for(t = 31;t >= 0;t--)
//     {
//         printf("%d",binary[t]);
//     }


// }