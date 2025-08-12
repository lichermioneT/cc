#include "test.h"


int g_val = 5050;

void test()
{
    printf("hehehe \n");    
}


static int g_val2 = 999;

static void test2()
{
    printf("hehehe \n");    
}


void test3()
{
    test2();
    printf("%d \n", g_val2);
}


void test4(int x)
{
    printf("%d \n", x);
}


static int g_x = 88;
static void fun()
{
    printf("static void func() \n");
}


void fun2()
{
    printf("static int g_x = %d \n",g_x);
    fun();
}



void fun3()
{
    static int i = 0; // 只是执行一次，后面直接从i++走

    i++;
    printf("%d \n", i);
}

void fun4()
{
    int i = 0; 

    i++;
    printf("%d ", i);
    printf("%p \n", &i);
}
