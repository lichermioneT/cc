#include "test.h"


int main()
{

// bool
// float
// NULL

// 强制类型转换
// 存是存
// 读是读

// 强转就是换一种方式看待数据

    int day = 0;

    printf("请输入星期：");
    scanf("%d", &day);

    // switch(day) // 只能是整型、整型表达式。
    // {
    //     case 1 : printf("星期1 \n");   break;
    //     case 2 : printf("星期2 \n");   break;
    //     case 3 : printf("星期3 \n");   break;
    //     case 4 : printf("星期4 \n");   break;
    //     case 5 : printf("星期5 \n");   break;
    //     case 6 : printf("星期6 \n");   break;
    //     case 7 : printf("星期7 \n");   break;
    //     default: printf("输入有误 \n"); break;
    // }

    switch(day) // 只能是整型、整型表达式。
    {
        // 建议 {} 封装成函数
        default: printf("输入有误 \n"); break;
        case 1 : show();break;
        // {
        //     int a = 10;
        //     printf("%d \n", a);
        // }
        
        case 2 :    
        case 3 :   
        case 4 :    
        case 5 : printf("工作日 \n");   break;
        case 6 : 
        case 7 : printf("休息日 \n");    break;
    }

// if: 判断，分支
// switch:判断，分支
// case判断起始语句
// break结束
// 必须带上default和最后的break;
// default位置没有关系的。
// return?慎用？

// case后面必须是常量
// 正常
// 异常
// 默认


// switch case break default
// 1.swith语法结构中，case完成的判定功能，break完成分支功能，default处理异常
// 2.case：执行语句== 1：n case语句多条，不能定义变量（建议{} 封装成函数）
// 3.多条case语句执行一条语句， 最后写brearkl;
// 4.default:推荐写在最后面。
// 5.case 不能放变量，const变量， 


























    return 0;
}