#include<stdio.h>
#include <math.h>  // 使用 sqrt() 优化
int main()
{
// C语⾔是结构化的程序设计语⾔，这⾥的结构指的是顺序结构、选择结构、循环结构，C语⾔是能够实.

// if语句

/*
    int x = 0;
    scanf("%d", &x);
    if(x % 2 == 0)
        printf("%d是偶数\n", x);
    else
        printf("%d是奇数\n", x);
*/

/*
    int age = 10;
    scanf("%d", &age);
    if(age >= 18)
        printf("成年\n");
    else
        printf("未成年\n");
*/

/*
    int age = 10;
    scanf("%d", &age);
    if(age >= 18)
    {
        printf("成年\n");
        printf("可以谈恋爱了\n");
    }    
    else
    {
        printf("未成年\n");
        printf("不能打游戏\n");
    }
*/

/*
    int num = 0;
    scanf("%d", &num);
    if(num == 0)
        printf("输入的是零\n");
    else if(num > 0)
        printf("输入的是大于零\n");
    else
        printf("输入的数小于零\n");
*/

/*
    int age = 0;
    scanf("%d", &age);
    if(age < 18)
        printf("未成年\n");
    else if(age < 44)
        printf("青年\n");
    else if(age < 59)
        printf("中老年\n");
    else if(age < 89)
        printf("老年\n");
    else
        printf("老寿星\n");
*/ 

/*
    // if和else只会和最近的else进行匹配
    int a = 0;
    int b = 2;
    if(a == 2)
        if(b == 2)
            printf("hehe\n");
        else
            printf("haha\n");
*/

/*

// 关系操作符
// > >= < <= == !=
// 注意编程里面的 == 这是等于 = 这是赋值 
    int a = 3 >= 3;
    printf("%d \n", a);

    int b = 3 <= 2;
    printf("%d \n", b);

    // x < y < z
    // 这是数学的写法
    // x < y && x < z
    // 如果比较是连续的，需要用&&

*/

/*
// 三目运算
    int a = (7 > 8 ? 100 : 200);
    printf("%d \n", a);

    int max = (55 > 44 ? 55 : 44);
    printf("%d \n", max);
*/

// 逻辑运算 && || !

/*
    int flag = 0;
    if(!flag)
        printf("hhhh,你是假的\n");
    
    int month = 0;
    scanf("%d", &month);
    if(month >= 3 && month <= 5)
        printf("春季\n");

    if(month == 12 || month == 1 || month == 2)
        printf("冬季\n");
*/

/*
    int year = 0;
    scanf("%d", &year);
    if((year % 4 ==0 && year % 100 != 0) || year % 400 == 0)
    {
        printf("%d是润年\n", year);
    }
*/

/*
// 短路

    int i = 0;
    int a = 0;
    int b = 2;
    int c = 3;
    int d = 4;
    i = a++ && ++b && d++; // i = 0
    printf("%d \n", i);
*/


// switch语句

    /*
    int n = 0;
    scanf("%d", &n);
    
    switch(n % 3)
    {
        case 0:printf("整除，余数是零\n");break;
        case 1:printf("余数是1\n");break;
        case 2:printf("余数是2\n");break;
        default:printf("请输入大于等于零的整数\n");break;
    }
    */

    /*
    int day = 0;
    scanf("%d", &day);
    switch (day)
    {
        case 1: printf("星期一\n"); break;
        case 2: printf("星期二\n"); break;
        case 3: printf("星期三\n"); break;
        case 4: printf("星期四\n"); break;
        case 5: printf("星期五\n"); break;
        case 6: printf("星期六\n"); break;
        case 7: printf("星期七\n"); break;
        default: printf("输入有误\n"); break;
    }
    */

    /*
    int day = 0;
    scanf("%d", &day);
    switch (day)
    {
        case 1: 
        case 2: 
        case 3:
        case 4: 
        case 5: printf("工作日\n"); break;
        case 6: 
        case 7: printf("休息日\n"); break;
        default: printf("输入有误\n"); break;
    }
    */

// while循环

    /*
    int i = 0;
    while (i < 10)
    {
        printf("%d \n", i);
        i++; // while循环注意修改循环条件
    }
    */

    /*
    int num = 0;
    scanf("%d", &num);
    while (num)
    {
        printf("%d ", num % 10);
        num /= 10;
    }
    */

    /*
    int num = 0;
    int val = 0;
    scanf("%d", &num);

    while (num)
    {
        val = val * 10 + (num % 10);
        num /= 10;
    }

    while (val)
    {
        printf("%d ", val % 10);
        val /= 10;
    }
    */


// for循环
    /*
    int i = 0;
    for(i = 0; i < 10; i++)
    {
        printf("%d ", i);
    }
    printf("\n");
    */

    //1-100之间三的倍数

    /*
    int i = 0;
    int sum = 0;
    for(i = 1; i <= 100; i++)
    {
        if(i % 3 == 0)
        {
            printf("%d ", i);
            sum += i;
        }

    }

    printf("\n");

    for(i = 3; i <= 100; i += 3)
    {
        printf("%d ", i);
        sum += i;
    }
    */


// do while循环

    /*
    int x = 1;
    do
    {
        printf("%d ", x);
        x++;
    }while(x <= 10);
    */

    /*
    int x = 0;
    int count = 0;
    scanf("%d", &x);
    do
    {
        count++;
        x /= 10;
    }while(x);  

    printf("%d \n", count);
    */

// continue

/*
    int i = 1;
    while (i <= 10)
    {
        if(i == 5)
            break;
        printf("%d \n", i);
        i++;
    }
    
    i = 1;
    while (i <= 10)
    {
        if(i == 5)
            continue; // 前面没有循环条件就是跳出去了，就是死循环
        printf("%d ", i);
        i++;
    }
*/  

// 注意continue跳出循环，while和do while循环会不会改变循环条件
    int i = 0;
    for(i = 101; i <= 200; i += 2)
    {
        int j = 0;
        int flag = 1;
        // for(j = 2; j <= i - 1; j++)
        for(j = 2; j <= sqrt(i); j++)
        {
            if(i % j == 0)
            {   
                flag = 0;
                break;
            }
        }

        if(flag == 1)
        {
            printf("%d \n", i);
        }
        

    }







































    return 0;
}