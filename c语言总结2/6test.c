#include<stdio.h>
#include<math.h>

int add(int x, int y)
{
    return x + y;
}


void print_arr(int arr[], int sz)
{
    int i = 0;
    for(i = 0; i < sz; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int is_leap_year(int year)
{
    if((year % 4 == 0) && (year % 100 != 0) || year % 400 == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}


int get_days_of_months(int year, int month)
{
    int days[] =  {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int day = days[month];
    if(is_leap_year(year) && month == 2)
    {
        return day += 1;
    }
    else
    {
        return day;
    }
}




int main()
{

// 库函数
// 自定义函数

/*
    double d = sqrt(111111);
    printf("%f \n",d);
*/


// 自定义函数
// ret_type fun_name(形式参数)
// {
//      函数体
// }

/*
    int x = 0;
    int y = 0;
    scanf("%d%d", &x, &y);
    printf("%d %d \n", x, y);
*/

/*
    int r = add(33, 55);
    printf("%d \n", r);
*/

/*
// 形式参数
// 函数的形式参数存放在栈区
// 函数的形参和局部变量也是在栈区
    int x = 77; // 栈区数据
    add(33, 77); // add函数的栈区

// 栈中变量自动来，函数返回就消失；
// 分配速度非常快，别用完了不归还；
// 想要长期保留它，堆上申请最合适。
*/

// 只保存 foo() 的信息（符号、代码地址、参数等）


// return语句
// 函数结束返回的数据
// 有返回值就必须要有return语句

// 数组做函数参数

/*
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int sz = sizeof(arr) / sizeof(arr[0]);
    print_arr(arr, sz);
*/


// 函数嵌套调用
/*
    printf("%d \n", is_leap_year(41));
    printf("%d \n", get_days_of_months(2024,2));
*/


// 函数声明
// static修饰局部变量, 它只会执行一次，然后放在静态区里面，生命周期是整个程序
// static修饰全局变量,改变了变量的链接属性，只能在当前的文件使用的
// static修饰函数，也是修改了函数的链接属性，只能在当前文件使用
// extern声明外部符合，只能是在当期文件使用的

































    return 0;
}