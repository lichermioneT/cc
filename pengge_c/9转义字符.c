#include<stdio.h>
int main()
{

    printf("a");           // \n  转义字符 换行
    printf("asdf");    // \0  转义字符 字符串的结束表示   c语言里面的三字母词语，现在已经不存l了
    printf("a");
    //%d整型，%c字符，%f浮点数，小数，%lf打印double类型的数据，%s字符串 %zu sizeof打印
    printf("%c\n",'\'');  //   \'转义字符' 
    printf("%s","asdfasdfsdf\n");
    printf("\"\n");
    printf("n");
    printf("\\");
    printf("aDDS\\0DASASD");
    printf("asdf\tfsdf\tfds");  // \t就是一个tab的距离
    printf("sdfsd\\tsdf");      // \\t就是 \t
    printf("\a\a\a\a\a\a\a");   // \a就是触发电脑的凤鸣，一个警告字符

    printf("fsd\nsadf");
    printf("asdfaa\vsdf\n");     // \v垂直制表符号

    printf("%c\n",'\130');        // \xxx三位数的八进制数 ASCII编码
    printf("%d\n",'\xa');
    printf("%c\n",'\x63');
    printf("%d\n",strlen("ew\0sda"));
    return 0;
}