
// c头文件
// 所有变量的声明
// 所有函数的声明
// #define,typedef

#pragma once  // 防止重复包含。法one
#include<stdio.h>


// 怎么定义，怎么声明。 严格一直
extern void test();  // 虽然函数自带extern, 但是也建议带上extern。
extern void test3();
extern void test4(int x);


extern int g_val;    // 变量必须带上extern，不然就是 int g_val; 这就是定义


extern void fun2();
extern void fun3();

extern void fun4();
