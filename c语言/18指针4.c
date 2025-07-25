#include <stdio.h>

// 数组指针--->指向一个数组的指针
void print(int (*arr)[4], int r, int c)
{
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            /* printf("%d ", arr[i][j]); */
            printf("%d ", *(*(arr + i) + j));
        }

        printf("\n");
    }
}

void menu()
{
    printf("******************\n");
    printf("******1加法***********\n");
    printf("*******2减法*******\n");
    printf("********3乘法******\n");
    printf("******4除法*********\n");
    printf("*****0退出*********\n");

}

int add(int x, int y)
{
    return x + y;
}

int sub(int x, int y)
{
    return x - y;
}

int mul(int x, int y)
{
    return x* y;
}

int div(int x, int y)
{
    if(y != 0)
    {
        return x / y;
    }
    else
    {
        printf("除数不能是零\n");
    }
}

void calc(int(*pf)(int, int))
{
    int x = 0;
    int y = 0;
    int ret = 0;
    printf("请输入两个操作符：");
    scanf("%d%d", &x, &y);
    ret = pf(x, y);
    printf("%d \n", ret);
}


int main()
{


// 指针数组：存放指针的数组
//1.数组
//2.存放指针的数据
// char* arr1[6] = {0};
// int*  arr2[9]= {2};
//
//
//
//
//
//
// 数组指针
// 1.是指针                                                                                                           
// 2.指向数组的指针
// int arr[10];
// int(*pc)[10] = &arr; 类型 int(*)[10]

    /* int arr[10] = {0,2,3,4,56,633,0,23, 1, 2}; */
    /* int (*pi)[10] = &arr; */
    
    /* for(int i = 0; i < 10; i++) */
    /* { */
    /*     printf("%d \n", (*pi)[i]); // *pi就是找到arr */
    /* } */


// 二维数组传参的本质
    
    /* int arr[3][4] = {1,2,3,4,5,6,7,8,9,10,11,12}; */
    

    /* print(arr,3,4); // 是它第一行的地址，第一行是一个数组 */

// 二维数组可以理解为一维数组的数组,首元素就是第一行
// 二维数组的数组名就是它第一行的地址


// 函数指针变量
// 函数是否有地址呢？
    

// &函数名和函数名都是函数地址，么有任何区别的
    /* printf("%p \n", &add); */
    /* printf("%p \n", add); */

// p表示指针，右边表示函数参数，坐标标识函数返回值。
    /* int(*p1)(int,int) = &add; // 类型是int(*)(int, int) */
    /* int(*p1)(int x,int y) = &add; */ 

    /* int(*p2)(int,int) = add;  // 去掉变量名就是指针类型的 */
    
    /* int ret = (*p1)(2, 4); // 找到函数进行调用 带星就必须带括号的 */
    /* int ret1 = p1(2, 4); // 等价上面的类型 */
    /* add(2, 4); */
    /* printf("%d \n", ret); */

    

     /* (*(void(*)())0)(); */
    // 把零强制类型转换成函数地址，然后调用它

    /* void(*signal(int, void(*)(int) ) )(int); // 函数声明 */
    // 函数声明 signal函数名
    // 参数int, void(*)(int)
    // 返回void(*)(int)
    
    /* typedef void(*pf_t)(int); */
    /* pf_t signal(int, pf_t); */
// typedef关键字
    
    /* int arr[6] = {0}; */
    /* int(*p)[6] = &arr; */

    /* typedef int(*parr_t)[6]; */
    /* parr_t p2 = &arr; */

    /* int(*pf)(int, int) = add; */
    /* typedef int(*pf_t)(int, int); */

    /* printf("%d \n",ret); */




// 指针数组：存放指针的数组
// 数组指针：指向数组的指针
    
// 函数指针数组
// 数组存放函数地址的
    
    // 函数指针数组
    // 函数返回值和参数必须一样的类型
    /* int(*p[4])(int, int) = {add, sub, mul, div}; */
    
    /* for(int i = 0; i < 4; i++) */
    /* { */
    /*     int ret = p[i](8,4); */
    /*     printf("%d \n", ret); */
    /* } */

    
// 实现一个计算器
    
    /* int input = 0; */
    /* int x = 0; */
    /* int y = 0; */
    /* int ret = 0; */
    /* int(*pf[5])(int, int) = {0,add, sub, mul, div}; */

    /* do */
    /* { */
    /*     menu(); */
    /*     printf("请选择："); */
    /*     scanf("%d", &input); */
    /*     switch(input) */
    /*     { */
    /*         case 1: */
    /*             printf("请输入两个数："); */
    /*             scanf("%d %d", &x, &y); */
    /*             ret = add(x, y); */
    /*             printf("%d \n",ret); */
    /*             break; */

    /*         case 2: */
    /*             printf("请输入两个数："); */
    /*             scanf("%d %d", &x, &y); */
    /*             ret = sub(x, y); */
    /*             printf("%d \n",ret); */
    /*             break; */

    /*         case 3: */
    /*             printf("请输入两个数："); */
    /*             scanf("%d %d", &x, &y); */
    /*             ret = mul(x, y); */
    /*             printf("%d \n",ret); */
    /*             break; */

    /*         case 4: */
    /*             printf("请输入两个数："); */
    /*             scanf("%d %d", &x, &y); */
    /*             ret= div(x, y); */
    /*             printf("%d \n",ret); */
    /*             break; */

    /*         case 0:printf("退出计算器\n"); */
    /*             break; */

    /*         default: */
    /*             printf("选择错误，请重新选择\n"); */
    /*             break; */
    /*     } */
    /* }while(input); */

// 改进版本
    /* do */
    /* { */
    /*     menu(); */
    /*     printf("请选择："); */
    /*     scanf("%d", &input); */
    /*     if(input >= 1 && input <= 4) */
    /*     { */
    /*         printf("请输入两个数："); */
    /*         scanf("%d %d", &x, &y); */
        
    /*         ret = pf[input](x, y); */
    /*         printf("%d \n", ret); */
    /*     } */
        
    /*     else if(input == 0) */
    /*     { */
    /*         printf("退出计算器\n"); */
    /*     } */

    /*     else */
    /*     { */
    /*         printf("选择错误，请重新选择\n:"); */
    /*     } */
    
    /* }while(input); */

// 函数指针数组就是转移表



// 回调函数
// 你把一个函数的地址（函数指针）作为参数传给另一个函数，
// 这个函数在合适的时候“调用你传进来的函数”，这被称为回调。
// 函数的参数是函数指针
// 不同的指针调用不同的函数

    int input = 0;
    int x = 0;
    int y = 0;
    int ret = 0;
    int(*pf[5])(int, int) = {0,add, sub, mul, div};

    do
    {
        menu();
        printf("请选择：");
        scanf("%d", &input);
        switch(input)
        {
            case 1:
                calc(add);
                break;

            case 2:
                calc(sub);
                break;

            case 3:
                calc(mul);
                break;

            case 4:
                calc(div);
                break;

            case 0:printf("退出计算器\n");
                break;

            default:
                printf("选择错误，请重新选择\n");
                break;
        }
    }while(input);

























































    return 0;
}

