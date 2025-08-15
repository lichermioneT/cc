#include <stdio.h>

enum sex
{
    male,
    female = 88,
    secret
};

enum Day
{
    Mon,
    Tues,
    Wed,
    Thur,
    Fri,
    Sat,
    Sun
};

enum color
{
    red = 2,
    blue = 4,
    green = 8
};

enum { A = 1, B, C };

void menu()
{
    printf("1.add() \n");
    printf("2.sub() \n");
    printf("3.mul() \n");
    printf("4.div() \n");
    printf("0.exit  \n");
}

enum option
{
    exit,
    add,
    sub,
    mul,
    div
};

union un
{
    char c;
    int i;
};

union un2
{
    char arr[5]; // 5
    int i;       // 8
};

union un3
{
    short arr[7]; // 14
    int i;        // 16
};


struct gift_list
{
    int stock_number;//库存量
    double price; //定价
    int item_type;//商品类型

    union 
    {
        struct
        {
            char title[20];//书名
            char author[20];//作者
            int num_pages;//页数
        }book;

        struct
        {
            char design[30];//设计
        }mug;
        
        struct
        {
            char design[30];//设计
            int colors;//颜色
            int sizes;//尺寸
        }shirt;
    }item;
};

union un4
{
    int i;
    char c;
};


int main()
{

// 枚举常量
    // enum sex  lic1 = male;
    // printf("%d \n", lic1);


    // enum sex  lic2 = female;
    // printf("%d \n", lic2);

    // enum sex  lic3 = secret;
    // printf("%d \n", lic3);


    // printf("%d\n", B); // 2


    if(0)
    {
        int input = 0;
        do
            {
            menu();
            printf("请选择：");
            scanf("%d",&input);

            switch(input)
            {
                // case 1 : break;
                // case 2 : break;
                // case 3 : break;
                // case 4 : break;
                // case 0 : printf("退出 \n"); break;
                // default: printf("输入有误，重新选择\n"); break;

                case add  : printf("add\n");    break;
                case sub  : printf("add\n");    break;
                case mul  : printf("add\n");    break;
                case div  : printf("add\n");    break;
                case exit : printf("退出 \n"); break;
                default: printf("输入有误，重新选择\n"); break;
            }

        }while(input);
    }


// 联合体
// 所有成员共用一块空间，同时是最大对齐数的倍数。

    // union un u1 = {0};
    // printf("%zd \n", sizeof(u1));
    // printf("%p \n", &u1);
    // printf("%p \n", &u1.i);
    // printf("%p \n", &u1.c);

    // u1.i = 0x11223344;

    // printf("%zd \n", sizeof(union un2));
    // printf("%zd \n", sizeof(union un3));

// 联合体判断大小端
    // union un4 u = {1};
    // printf("%d \n", u.c);















    return 0;
}