#include<stdio.h>

//对于判断相等和赋值条件一定要分清楚？？？！！！！
int main()
{
    
    // for(int i =0; i<101;i++)    //for循环跳出循环，判断条件会增加1  不会形成死循环的 和哪个while循环不一样的
    // {                            //for循环里面尽量不要修改循环变量  写法建议前闭后开的写法，但是不是绝对的
    //                              //break只能结束所在的循环
    //     if(i==5)        
    //         continue;
        
    //     printf("%d\n",i);

    // }


    // int i = 0;
    // for(;;)   //for循环的判断部分省略意味着恒成立的
    // {
    //     printf("heheh\n");
    // }


    // //for循环的初始条件不要省略！！！

    // int i = 0;
    // int j = 0;
    // for(;i<3;i++)
    // {
    //     for(;j<3;j++)
    //         {
    //             printf("hehehe\n");                //这里只会打印三个hehehehe，因为初始条件没有没有 int j = 0 第一次进来循环三次就直接j=3
    //         }
    // }

    //for循环的初始条件不要for循环建立的时候才用
    //只有c99和c++才能够使用

    //for循环可能用两个变量来控制 多个循环变量

    // int i = 0;
    // int k = 0;
    // for(i=0,k=0;k=0;i++,k++)  //k=0是赋值条件，注意k=0为假的，所以本次循环一次也不会循环的
    //     k++;



    //for循环进来第一次都要判断
    // for (int i = 0; i < 0; i++)      // 条件 i < 0 为 false
    // {  
    //     printf("This will not print.\n");
    // }
    // printf("Loop skipped.\n");
   
   

























    return 0;
}