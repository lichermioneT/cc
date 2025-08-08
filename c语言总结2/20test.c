#include<stdio.h>
#include<string.h>

union un1
{
    int x;
    char c;
};

union un2
{
    char ch[5]; // 1
    int i;      // 4
                // 8
};

union un3
{
    short s[7]; // 14
    int i;      // 16
};

struct gift_list
{
    int stock_number;
    double price;
    int inte_type;

    union 
    {
        struct
        {
            char title[20];
            char author[20];
            int num_pages;
        } book;

        struct 
        {
            char design[30];
        } mug;

        struct
        {
            char design[30];
            int colors;
            int size;
        } shirt;
    } item;
};

int check_sys()
{
    union
    {
        int i;
        char c;
    }un;
    un.i = 1;
    return un.c;//返回1是⼩端，返回0是⼤端
}


enum day
{
    mon,
    tues,
    wed,
    thur,
    fri,
    sat,
    sun,
};


enum sex
{
    male,
    female,
    secret
};


enum color
{
    red,
    green,
    blue
};


int main()
{

/*
    union un1 u = {0};
    u.x = 0x11223344;
    u.c = 0x77;
    printf("%x \n", u.x);
    
    printf("%p \n", &u.x);
    printf("%p \n", &u.c);
    printf("%p \n", &u);
*/

/*
    printf("%zd \n", sizeof(union un2));
    printf("%zd \n", sizeof(union un3));
*/

/*
    struct gift_list gift;

    // 公共部分
    gift.stock_number = 1001;
    gift.price = 59.9;
    gift.inte_type = 0; // 表示书

    // 填充 book 部分
    strcpy(gift.item.book.title, "C Programming");
    strcpy(gift.item.book.author, "K&R");
    gift.item.book.num_pages = 274;

    // 输出
    printf("库存编号: %d\n", gift.stock_number);
    printf("价格: %.2f\n", gift.price);

    if (gift.inte_type == 0) {
        printf("书名: %s\n", gift.item.book.title);
        printf("作者: %s\n", gift.item.book.author);
        printf("页数: %d\n", gift.item.book.num_pages);
    }
*/

// 那是否可以拿整数给枚举变量赋值呢？在C语⾔中是可以的，但是在C++是不⾏的，C++的类型检查⽐
// 较严格。
















    return 0;
}