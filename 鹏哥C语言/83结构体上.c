#include<stdio.h>

//声明的结构体类型
//不会占用空间，只是图纸
//类
//结构体里面可以是结构体
 struct person
    {
        char name[20];
        char tele[12];
        char sex[5];
        int hight;  //成员变量
    }p1,p2;         //创建两个变量，使用结构体。是两个全局变量

struct stu
   {
     struct person p11;
     int num;
     float f;
   };

//结构体指针
void print_struct(struct person *sp)
   {
    printf("%s %s %s %d",sp->name,sp->tele,sp->sex,sp->hight);
   }

//传入结构体的值，临时拷贝在里面
void print_struct2(struct person p)
{
    printf("%s %s %s %d",p.name,p.tele,p.sex,p.hight);
}


int main()
{

    //结构是一些值的集合  这些值称为成员变量。每个成员可以是不同类型的变量
    //前面的内置变量信息太简单了 
    //复杂对象的描述
    struct person p3; //结构体变量的创建  这个是main函数里面的局部  对象

//结构体的初始化
    struct person p4 = {"lic", "13333232", "男", 192};
    // struct stu s = {{"lishi","3333","女",190},33,45.5};  //结构体里面含有结构体，大括号初始化
    // printf("%s %s %s %d \n",p4.name,p4.tele,p4.sex,p4.hight);
    // printf("%s %s %s %d %d %f ",s.p11.name,s.p11.tele,s.p11.sex,s.p11.hight,s.num,s.f);

    // print_struct(&p4);
    print_struct2(p4);


    return 0;

}