#include<stdio.h>

void print_arr(int(*arr)[5],int sz)
{
    int i = 0;
    for(i = 0; i < sz; i++)
    {
        int j = 0;
        for(j = 0; j < 5; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int add(int x, int y)
{
    return x + y;
}

int sub(int x, int y)
{
    return x -y;
}

int mul(int x, int y)
{
    return x * y;
}

int div(int x, int y)
{
    return x / y;
}




int main()
{

/*
    // 这里是字符串字面量
    // 常量指针--指向的数据不能修改的
    const char* str = "lichermionex";
    printf("%s \n", str);


    char str1[] = "hello lic";
    char str2[] = "hello lic";

    const char* str3 = "hello lic";
    const char* str4 = "hello lic";

    if(str1 != str2)
        printf("1\n");

    if(str3 == str4)
        printf("1\n");

*/



// 数组指针
// 指向数组的指针

/*
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int(*p)[10] = &arr;
*/



// 二位数组传参的本质
// 二位数组传参实际是指针数组
// int(*p)[n];

/*
    int arr[3][5] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
    int sz = sizeof(arr) / sizeof(arr[0]);
    print_arr(arr,sz);
*/


// 函数指针

/*
    int(*p)(int, int) = add;
    int ret = p(55,44);
    printf("%d \n", ret);
*/

//  (*(void (*)())0)();
// void (*signal(int , void(*)(int)))(int)
// typedef


// 函数指针数组

/*
    int(*p[])(int, int) = {0, add, sub, mul, div};
    printf("%d \n", p[1](8,4));
    printf("%d \n", p[2](8,4));
    printf("%d \n", p[3](8,4));
    printf("%d \n", p[4](8,4));
*/




    return 0;
}