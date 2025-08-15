#include <stdio.h>
#include <float.h>
#include <math.h>
#include <stddef.h>

// 结构体的声明
struct Stu
{
    int age;      // 0-3
    char name[20];// 4-23
    float score;  // 24-27
} s1, s2;


struct Book
{
    char name[20];  // 0-19
    char author[20]; // 20-39
    float price;     // 40-43
    int id;          // 44-47
};

// 等价，int, double, float,

// 匿名结构体就是不完全声明结构体
// 匿名结构体只能用一次
// 匿名结构体
struct 
{
    int x;
    double y;
    float z;
} m;

// 匿名结构体
struct
{
    char m;
    int i;
}a[10], n;

// 这个结构体和上面的结构体不是一样的
struct 
{
    int x;
    double y;
    float z;
}* ps;


// 结构体的自引用

struct Node
{
    int data; // 数据域
    struct Node* next; // 这里的struct Node 不能写成 Node(c++可以的)  指针域
};


// 结构体内存对其

struct s1
{
    char c1; // 0
    char c2; // 1
    int n;   // 4-7
             // 8
};

struct s2
{
    char c1; // 0
    int n;   // 4 - 7
    char c2; // 8
             // 12
};


struct s3
{
    char c1;     // 0
    int i;       // 4-7
    struct s2 s; // 8-19
                 // 20
};

struct s4
{
    int c1;       //0-3
    struct s3 s;  //4-23
    int i;        //24-27
                  //28
};


struct s5
{
    double d; // 0-7
    char c;   // 8
    int i;    // 12-15
              // 16
};


struct s6
{
    char c1;     // 0
    struct s5 s; // 8-23
    double d;    // 24-31
};


#pragma pack(1)
struct s7
{
    char c1; // 0
    int n;   // 1-4
    char c2; // 5
};

// 恢复默认对齐数
#pragma pack()


void print_struct1(struct Stu* ps)
{   
    printf("%d ", ps->age);
    printf("%s ", ps->name);
    printf("%f ", ps->score);
    printf("\n");
}



void print_struct2(struct Stu ps)
{   
    printf("%d ", ps.age);
    printf("%s ", ps.name);
    printf("%f ", ps.score);
    printf("\n");
}


struct s8
{
    int a : 3; //-2 -1 0 1 
    int b : 4; //-8 -7 -6 -5 -4 -3 -2 -1 0 1 2 3 4 5 6 7
    int c : 7; // -2^6~2^6-1
};




int main()
{

// 数组是类型相同的元素
// 结构体是类型可以不相同的元素

    // struct Stu s =  {22, "lichermionex", 77.08f};
    // struct Stu s3 = {223, "lichermionex3", 774.0f};
    // struct Stu s5 = {2235, "lichermionex5", 775.0f};

    // printf("%d , %s, %f \n", s.age, s.name, s.score);
    // printf("%zd \n", sizeof(struct Book));
    // printf("%zd \n", sizeof(struct Stu));

    // float f = 3.76f;
    // if(fabs(f - 3.76f) < FLT_EPSILON)
    // {
    //     printf("== \n");
    // }
    // else
    // {
    //     perror("!=\n");
    // }

    // struct Stu s =  {.age = 77, .name = "licda", .score = 77.4f};
    // printf("%d , %s, %f \n", s.age, s.name, s.score);



    // printf("%zu \n", sizeof(struct s1));
    // printf("%zu \n", sizeof(struct s2));
    // printf("%zu \n", sizeof(struct s3));

// offsetof

    // printf("c1        : %zd \n", offsetof(struct s3, c1)); // 0
    // printf("i         : %zd \n", offsetof(struct s3, i));  // 4
    // printf("struct s2 : %zd \n", offsetof(struct s3, s)); // 8

// 结构体内存对其
// 1.第一个成员变量对齐到0
// 2.其它成员 对齐到min(自己对齐数， 编译器对齐数)的倍数
// 3.嵌套
// 4.最大对其数字的倍数

// gcc没有默认对齐数，就是数据本身
// vs对齐数是8

    // printf("%zu \n", sizeof(struct s4));
    // printf("%zu \n", sizeof(struct s5));
    // printf("%zu \n", sizeof(struct s6));


// 为什么存在内存对其？
// 性能原因
// 跨平台原因
// 小的放在一起


// 修改默认对齐数

    // printf("%zu \n", sizeof(struct s7));



// 结构体传参
// 结构体传参使用指针
    
    // struct Stu s =  {22, "lichermionex", 77.08f};

    // print_struct1(&s);
    // print_struct2(s);


// 位段
// 位段不具备跨平台的，使用的时候注意。
    printf("%zd \n", sizeof(struct s8));
















    return 0;
}