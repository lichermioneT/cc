#include<stdio.h>
#include <stdlib.h>  // 包含 system 函数
#include<string.h>
#include <unistd.h>
//注意字符串的结束标志
//strlen计算字符串的长度的时候是字符串的 \0前面的长度
int main()
{
    // char name[] = "LicHermioneX"; //直接让编译器根据内容初始化空间大小
    // char name2[]= "############"; //此方法初始化会默认添加字符串结束标志  ‘\0’
    // int size  = (sizeof(name) / sizeof(name[0]))-1;  //sizeof计算字符串数组的大小的时候，会计算出字符串的结束标志 \0;
    // int left = 0;
    // int right = size-1;
    // while(left<=right)
    // {
    //     name2[left] = name[left];
    //     name2[right] = name[right];
    //     left++;
    //     right--;
    //     printf("%s\n",name2);
    //     sleep(1);        //睡眠时间
    //     system("clear");  //清除终端的内容
    // }


    //登录三次信息
    //用来比较字符串相等 strcmp=string compare
    //int strcmp(const char *str1, const char *str2);  返回值=0相等 返回值正值srt1>str2 返回值负值str2<str1
    //strcompare函数的头文件  #include<string.h>

    int i = 0;
    char password[20] = {0};
    for(i=0;i<3;i++)
    {
        printf("请输入您的密码:");
        scanf("%s",password);
        if(strcmp(password,"abcedf") == 0)
            {
                printf("恭喜您登录成功\n");
                break;
            }
        else
            {
                printf("密码输入错误\n"); 
            }
        if(i==3)
            {
                printf("三次密码均输入错误，程序退出\n");
            }
    }



    return 0;
}