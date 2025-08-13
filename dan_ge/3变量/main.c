#include "test.h"

int main()
{

// static关键字
// 头文件
// 跨文件访问
// 多文件项目

// static修饰函数
// static修饰全局变量

// static修饰局部变量

// sizeof:关键字或者操作符
// 计算特定类型的开辟空间的大小，单位字节
// sizeof并不是函数

    // printf("%zd \n", sizeof(char));
    // printf("%zd \n", sizeof(short));
    // printf("%zd \n", sizeof(int));
    // printf("%zd \n", sizeof(long));
    // printf("%zd \n", sizeof(long long));
    // printf("%zd \n", sizeof(double));
    // printf("%zd \n", sizeof(float));

    // int a = 10;
    // printf("%zd \n", sizeof(a));
    // printf("%zd \n", sizeof(int));
    // printf("%zd \n", sizeof a); // 不是函数的正好证明
    // // printf("%zd \n", sizeof int); error
    

// 为什么要有类型呢？
    // 进程运行的时候，并不代表只有你。还有其它类型。
    // 类型：本质是对内存进行合理划分。按需索取。

// c语言中为什么有这么多种？
    // 解决不同的实际场景。

// 类型和模子的关系
// 模子

// 命名规则

    // 见名知意
    // 大小驼峰
    // 数字，字母，下划线。

    // int MaxVal = 80;
    // int CurrentVal = 77;
    // g_x = 66;
    // func();

    // i j k 都是循环变量
    // 定义变量就要初始化


    // linux是默认初始化零
    // int a;
    // printf("%d \n", a);

// 隐士类型转换
// 整型提升

    // int*  p = NULL;
    // int arr[10] = {0};
    // int* test[3]= {NULL};

    // printf("%zd \n", sizeof(p));
    // printf("%zd \n", sizeof(arr));
    // printf("%zd \n", sizeof(test));






























    return 0;
}