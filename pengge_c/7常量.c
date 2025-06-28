#include<stdio.h>

//标识符常量
#define max 100
#define str "abcdef"

//枚举常亮
//类型
enum color {
    red,green,blue
};

enum sex
{
 man,
 woman,
 mimi
};
int main()
{
    //字面常量
    30;
    3.14;
    'e';
    "abc";

    //const修饰的常变量
    const int a = 10;  //本质是变量但是具有常属性,也是变量的 不能用来创建数组
    int arr[max] = {2};
    printf("%s",str);

    enum color c =red;
    printf("%d\n",c);
    enum sex boy = man;
    printf("%d\n",boy);
    return 0;

}