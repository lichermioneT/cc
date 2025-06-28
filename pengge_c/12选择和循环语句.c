#include<stdio.h>
int main(){
    
    //选择语句
    int input = 1;
    printf("加入比特\n");
    printf("你要好好学习吗(1/0)\n");
    if(input==1)
    {
        printf("好offer\n");
    }
    else
    {
        printf("卖红薯\n");
    }

    //循环三种

    int i = 0;
    while(i<20000){

        printf("写第%d代码\n",i);
        i++;
    }
   printf("恭喜您");




    return 0;
}