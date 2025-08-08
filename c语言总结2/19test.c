#include <stdio.h>

struct stu
{
    char name[20];
    int age;
    char sex[5];
    char id[20];
};

struct 
{
    int a;
    char b;
} x;

struct 
{
    int a;
    char b;
    float c;
}a[20], *p;


struct Node1
{
    int data;
    struct Node1* next;
};

typedef struct Node2
{
    int data;
    struct Node2* next;
} Node2;

struct s1
{
    char c1; // 0 1 4/8
    int i;   // 4 4 4/8
    char c2; // 8 1 4/8
             // 12
};

struct s2
{
    char c1; // 0
    char c2; // 1
    int i;   // 4567
             // 8
};

struct s3
{
    double d; // 0-7
    char c;   // 8
    int i;    // 12 13 14 15
};


struct s4
{
    char c1;    // 1
    struct s3 t; // 8 - 23
    double d;    // 24 - 31
};


// 设置默认对齐数1
#pragma pack(1)
struct s5
{
    char c1;    // 0
    int i;      // 1-4
    char c2;    // 5
};

// 恢复默认对齐数
#pragma pack()
struct s6
{
    char c1;   // 0
    int i;     // 4 5 6 7
    char c2;   // 8
};

struct s7
{
    int data[10000];
    int num;
};


void print1(struct s7 s)
{
    printf("%d \n", s.num);
}


void print2(struct s7* s)
{
    printf("%d \n", s->num);
}


struct s8
{
    int _a : 2;
    int _b : 5;
    int _c : 10;
    int _d : 30;
};







int main()
{

/*
    struct stu s0 = {"lichermionex", 25, "man", "20181020313"};
    struct stu s1 = {.name = "lichermionex1", .age = 25, .sex = "man", .id = "222"};
    printf("%s, %d, %s, %s \n", s0.name, s0.age, s0.sex, s0.id);
    printf("%s, %d, %s, %s \n", s1.name, s1.age, s1.sex, s1.id);

    struct stu* ps = &s0;
    printf("%s, %d, %s, %s \n", ps->name, ps->age, ps->sex, ps->id);
*/    

// 匿名结构体

/*
    x.a = 10;
    x.b = 11;

    a[0].a = 11;
    a[0].b = 'x';
    a[0].a = 11.2f;

    p = &a[0];
    p->a = 11;
    p->b = 't';
    p->c = 11.5f;
*/

/*
// 结构体自引用

// 结构体内存对齐
    printf("%zd \n", sizeof(struct s1));
    printf("%zd \n", sizeof(struct s2));
    printf("%zd \n", sizeof(struct s3));
    printf("%zd \n", sizeof(struct s4));


// 那在设计结构体的时候，我们既要满⾜对⻬，⼜要节省空间，如何做到：
// 让占⽤空间⼩的成员尽量集中在⼀起

// 修改默认对齐数
    printf("%zd \n", sizeof(struct s5));
    printf("%zd \n", sizeof(struct s6));
*/

// 结构体传入参数
// 使用指针，减少数据的拷贝

/*
    struct s7 s = {{0,1,2,4}, 77};
    struct s7* ps = &s;

    print1(s);
    print2(&s);
    print2(ps);
*/


// 位段










































































    return 0;
}