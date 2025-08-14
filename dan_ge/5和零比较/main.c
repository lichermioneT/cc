#include "test.h"

int main()
{
 

// 分号结尾
    // int a = 0;
    // int b = 0;
    // int c = 0;
    // c = a + b;


    if(0){  // 不推荐的注释
        int flag = 1;
        if(1 == flag)
        {
            printf("hello lic \n");
        }
        else if(3 == flag)
        {
            printf("he \n");
        }
        else
        {
            printf("fdsa");
        }
    }

// c:0为假，非零为真

    // 1.先执行（）中的表达式或者函数，得到真假结果
    // 2.条件判定
    // 3.分支功能

    // int flag = 1;
    // if(1 == flag){
    //     printf("hello lichermionex \n");
    // }


    // if(IsEmpty()){
    //     printf("yes \n");
    // }

    // int a = 1;
    // int b = 2;
    // int c = 3;
    // if(a == 1 && b == 2 && c ==3){
    //     printf("123 \n");
    // }

    // printf("1") && printf("2");
    // printf("1") || printf("2");

// 大部分都是c90标准

// 布尔类型
// c99才有布尔类型


    // bool x = false; // 0
    // bool y = true;  // 1

    // printf("%d \n", y);
    // printf("%d \n", x);

    // printf("%zd \n", sizeof(x));
    // printf("%zd \n", sizeof(y));


    // BOOL x = 7;  微软编译器定制的BOOL，不推荐微软的标准，不具备可移植性。


// c90

    // int flag = 0;

    // // 不推荐，
    // if(flag == 0){
    //     printf("1\n");
    // }

    // // 不推荐的(c99标准)
    // if(flag == false){
    //     printf("2\n");

    // }

    // // 推荐，直接检查
    // if(flag){  // 直观的反映出了，
    //     printf("3\n");
    // }

    // bool x = true;
    // if(x){
    //     printf("真的 \n");
    // }

// 结论：和零或者bool判断
// if(pass)，直接进行 判断


// float和零比较

    // 浮点型不一定能完整存储
    // double x = 3.6;
    // printf("%.50f \n", x);
    // printf("%.50f \n", 3.6);

    // 3.60000000000000008881784197001252323389053344726562; 
    // 3.60000000000000008881784197001252323389053344726562; 

    // float f = 3.6f;

// 浮点数在进行比较的时候，绝对不能直接使用==来进行比较！！！
// 浮点数本身有精度损失，进而导致各种结果可能有细微差别。

    // double x = 1.0;
    // double y = 0.1;
    // printf("%.50f \n", x - y);
    // printf("%.50f \n", y);

    // if((x - 0.9) == 0.1){
    //     printf("yao can see me \n");
    // }
    // else{
    //     printf("oops! \n");
    // }

    // DBL → Double（双精度浮点数的缩写）
    // EPSILON → 希腊字母 "ε" (epsilon)，数学里常用来表示一个极小的正数

    // DBL_EPSILON;
    // if(fabs((x - 0.9) - y) <DBL_EPSILON){
    //     printf("you can see me \n");
    // }

// 和零比较
    // double x = 0.0;
    // if(fabs(x) < DBL_EPSILON){
    //     printf("you can see me \n");
    // }

// 浮点型存储会产生精度损失，可能变大变小。
// 运算过后的精度也可能会损失。
// 不能直接 == 判断相等

    // double  x = 0.1;
    // double  y = 0.1000000000000000000000000000000001;

    // if(fabs(x - y) < DBL_EPSILON){
    //     printf("really \n");
    // }


// 精度的定义。
// 自定义，编译自代。

    // double x = 1.0;
    // double y = 0.1;

    // printf("%.50f \n", x);
    // printf("%.50f \n", y);

    // printf("%.50f \n", x - 0.9);
    // printf("%.50f \n", y);

    // if((x - 0.9) == y){
    //     printf("you can see me \n");
    // }
    // else{
    //     printf("oops! \n");
    // }


    // if(((x - 0.9) - y) > -DBL_EPSILON && ((x - 0.9) - y) < DBL_EPSILON){
    //     printf("you can see me \n");
    // }
    // else{
    //     printf("oops! \n");
    // }


    // if(fabs((x - 0.9) - y) < DBL_EPSILON){
    //     printf("you can see me \n");
    // }
    // else{
    //     printf("oops1 \n");
    // }

    // double d = 0.0;
    // if(fabs(d) < DBL_EPSILON){
    //     printf(" == 0 \n");
    // }
    // else{
    //     printf(" != 0 \n");
    // }
    
    // fabs(x) <= DBL_EPSILON;
// 不推荐>=
// 不推荐<=

// 总结：
// 1.浮点数存储的时候，存在精度损失。
// 2.浮点数是不能进行 == 比较多
// 3.if(fabs(a - b) < DBL_EPSILON)
// 4.要不要 <= 或者 >=



// 指针和零值比较

// 三种零值
    // printf("%d \n", 0);
    // printf("%d \n",'\0');
    // printf("%d \n",'0');
    // printf("%d \n", NULL);


    // int a = 0;
    // char* p = NULL;

// 如何理解强制类型转换

    // "123456";
    //  123456;  字符串转换成数字，自己算法或者库函数

// 数据本身没有变化，我们如何去解释

    // int a = 0;
    // char* p = NULL;

// 推荐空指针的比较方法，一看就知道是指针
    // if(p != NULL);
    // if(p == NULL);
    // if(NULL == p);
    // if(NULL != p);



// else语句的匹配。
// else只是和最近的if匹配。
// else匹配就近原则

// 建议if/else带上 {}
// else 收尾

    // int x = 10;
    // int y = 1;
    // if(x == 10)
    //     if(11 == y){
    //         printf("hello bit \n");
    //     }
    //     else{
    //         printf("tttt \n");
    //     }

    // int flag = 0;
    // if(flag);

    // printf("hhhh \n");


// if/else语句

// 语句
// 表达式
// bool
// float
// NULL





























    return 0;
}