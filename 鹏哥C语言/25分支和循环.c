#include<stdio.h>
int main()
{
//if语句，switch语句
//语句五大类
//表达式语句
//控制语句 顺序结构，选择结构，循环结构。9中。
//空语句
//复合语句
//

    // int a =10;
    // if(a==5)
    //     printf("heheh\n");
    // else
    //     printf("hahahha\n");

    // int age = 19;
    // if(age>=18) 
    //     printf("成年\n");     //if控制这条语句的，if后面不能够打分号
    //  else 
    //     printf("未成年啊\n");  //else控制这条语句的，else后面不能够打分号
    
        
    // int age = 19;
    // if(age>=18) 
    // {
    //     printf("成年\n");     
    //     printf("未成年禁止喝酒抽烟");    //{} if控制多条语句
    // }
    //  else 
    //     printf("未成年啊\n");  
    

    //只会选择一个语句执行的
    // int age =  10;
    // scanf("%d",&age);
    // if(age<18)
    // {
    //     printf("青少年");
    // }
    // else if (age>=18 && age<28)
    // {
    //     printf("青年");
    // }
    // else if (age>=28 && age<40)
    // {
    //     printf("中年");
    // }
    // else if (age>=40 && age<60)
    // {
    //     printf("壮年");
    // }
    // else
    // {
    //     printf("老寿星");
    // }

    //控制多条语句注意添加{}
    //注意if   else 和 else if 控制的复合语句==代码块控制语句
    
    //注意判断等于和赋值  ==、=

    //else是和它离得最近的if匹配的 注意和python的区别。
    //可以{}起来，注意书写风格。
    //命名要有意义简单  
    //空格 换行 空行

    // int num = 5;
    // if(4==num)                  //if(5=num)变量赋值给常量。等于的条件放在前面的 这样很容易区分=、==
    // {                           //常量和变量
    //     printf("%d\n",num);
    // }

    // int num = 0;
    // scanf("%d",&num);
    // if(num%2 == 0)
    // {
    //     printf("%d这个数是偶数\n",num);
    // }
    // else
    // {
    //     printf("%d这个数是奇数",num);
    // }
 
    // int num = 0;
    // while (num<=100)
    // {
    //   if(num%2 == 0)
    //   {
    //    printf("1到100的偶数%d\n",num);
    //   }
    //   num++;
    // }

    // int num = 0;
    // while(num<=100)
    // {
    //     printf("1到100的偶数%d\n",num);
    //     num+=2;
    // }


    // int day = 0;
    // scanf("%d",&day);
    // switch (day)          //case告诉我们进入的点 break告诉 我们出去的点
    // {                     //switch必须是整形常量表达式
    //     case 1:
    //         printf("星期1\n");
    //         break;
    //     case 2:
    //         printf("星期2\n");
    //         break;
    //     case 3:
    //         printf("星期3\n");
    //         break;
    //     case 4:
    //         printf("星期4\n");
    //         break;
    //     case 5:
    //         printf("星期5\n");
    //         break;
    //     case 6:
    //         printf("星期6\n");
    //         break;
    //     case 7:
    //         printf("星期7\n");
    //         break;
    // }

    // int num = 0;
    // scanf("%d",&num);
    // switch(num)
    // {                          //case语句的进入点没有break就一直往下滑，case可以不用执行语句
    //     case 1:
    //     case 2:
    //     case 3:                //case进去 break退出来
    //     case 4:
    //     case 5:
    //         printf("weekday\n");
    //         break;
    //     case 6:
    //     case 7:
    //         printf("weekend");
    //         break;
    //     default:               //不在case选择范围里面
    //         printf("选择错误");
    //         break;           
    // }

    //switch可以嵌套，






























































































































































    return 0;
}