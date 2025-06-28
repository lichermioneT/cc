#include<stdio.h>
//结构体用来描述物体信息
//自定义类型struct
//单一类型组合在一起

//类型的先设置
//这个不占用空间的
struct student
{
    char name[20];
    int age;
    char sex[3];
    char tele[21];
};

void print(struct student* p)
{
    printf("%s %d %s %s",(*p).name,(*p).age,(*p).sex,(*p).tele);
    //结构体指针变量—>成员名
    printf("%s %d %s %s",p->name,p->age,p->sex,p->tele);
}


int main()
{
    //拿起类型创建变量
    struct student s = {"lichermionex",37,"man","3234245534"};
    //左边是结构体对象.成员名
    // printf("%s,%d,%s,%s,\n",s.name,s.age,s.sex,s.tele);
    print(&s);
    return 0;
}