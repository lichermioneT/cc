#include <stdio.h>




// 函数定义
int add(int x, int y)
{
    // 进入函数，变量创建，出作用域，变量生命周期结束
    return x + y;
}


void print(void)
{
    printf("hello world\n");
}


int test()
{
    return 666;
}

void test2()
{
    int x = 1;
    if(x)
        printf("hhhh\n");
    return;
}

int main()
{

    /* int a = 0; */
    /* int b = 0; */
    
    /* scanf("%d %d", &a, &b); */
    /* int ret = add(a, b); */
    /* printf("%d \n", ret); */

/* 左值（lvalue）：有“位置”，表示可以访问的内存地址，可以取地址 &。 */

/* 右值（rvalue）：有“值”，但没有确定位置，通常是临时的计算结果。 */
    
    /* print(); */

// 函数返回值 函数名（参数列表）
// {
//    函数主体
// }

    
// 真实传递给函数的参数就是实际参数
// 函数声明的时候参数就是形式参数
// 形式参数是实际参数的临时拷贝


// return 语句
// return可以是表达式,可以是一个值
// 直接写一个return ，适合void返回值的函数
// 返回值和return值一一对应
// return 后面代码就不执行了
// 每种情况都要有return值
// 没写默认是int返回值类型
//

    




























    return 0;
}

