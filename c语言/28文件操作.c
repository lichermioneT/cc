#include <stdio.h>
#include <unistd.h>

struct s
{
    char name[20];
    int age;
    float score;
};

int main()
{

    
    // int a = 0;
    // printf("a = %d \n", a);
    // scanf("%d", &a);
    // printf("a = %d \n", a);

// a是内存的一块区域
// 想要长久保存数据，可以使用文件。


// 但是在程序设计中，我们一般谈的文件有两种：
// 程序文件：程序文件包括源程序文件（后缀为.c）,目标文件（windows环境后缀为.obj）,可执行程序（windows环境后缀为.exe）。
// 数据文件：

// 文件名包含3部分：文件路径+文件名主干+文件后缀

    // int a = 10000;
    // FILE* pf = fopen("28.txt","wb");
    // fwrite(&a, 4, 1, pf);
    // fclose(pf);
    // pf = NULL;

// 二进制文件
// 文本文件


// 程序员---流---（文件，u盘，网络，硬盘）
// 打开流
// 读写
// 关闭流

// 标准流


// 那为什么我们从键盘输入数据，向屏幕上输出数据，并没有打开流呢？
// 那是因为C语言程序在启动的时候，默认打开了3个流：


// #include<sdtio.h>
// FILE *fopen(const char *pathname, const char *mode);
// 输入、读
// 输出、写

// "r"  只是读，不存在报错
// "w"  只是写  
// "a"  追加


// 打开文件
    // FILE* pf = fopen("28.txt", "r");
    
    // if(pf == NULL)
    // {
    //     perror("fopen");
    //     return 1;
    // }

// 写文件了
// int fputc ( int character, FILE * stream );
    // fputc('a', pf);    
    // fputc('b', pf);    
    // fputc('c', pf);    
    // fputc('d', pf);    
    // fputc('e', pf);    
    // fputc('f', pf);    

    // int i = 0;
    // for(i ='a'; i <='z'; i++)
    // {
    //     fputc(i, pf);
    // }


// int fgetc(FILE *stream);
// 读取正常返回读取的ASII码
// 失败EOF：EOF  -1
// 错误或者结束标志：EOF

    // int ch = fgetc(pf);
    // printf("%c \n", ch);

    // ch = fgetc(pf);
    // printf("%c \n", ch);

    // ch = fgetc(pf);
    // printf("%c \n", ch);

    // int ch = 0;
    // while((ch = fgetc(pf)) != EOF)
    // {
    //     printf("%c", ch);
    // }
    // printf("\n");


// 关闭文件了
// int fclose(FILE *stream);

    // fclose(pf); // 野指针了
    // pf = NULL;


// stdin---输入流
// 读的形式打开文件--文件输入流

// stdout--输出流
// 写的形式打开文件--文件输出流

    // int ch = fgetc(stdin); 
    // fputc(ch, stdout);



/*
// fputs
// int fputs ( const char * str, FILE * stream );

// 打开文件
    FILE* pf = fopen("28.txt", "r");

    if(pf == NULL)
    {
        perror("fopen");
        return 1;
    }

// 写文件
    const char* pc = "licher";
    fputs(pc, pf);
    
    
// char * fgets ( char * str, int num, FILE * stream );
    char arr[20] = {"xxxxxxxxxxxxx"};
    fgets(arr, 10, pf);  // 四个有效数据，一个\0, 只是读取一行的数据。 
    printf("%s \n", arr);


// 关闭文件
    fclose(pf);
    pf = NULL;
*/

// 针对所有标准输出输入流
    // char arr[20] = {0};
    // fgets(arr, 20, stdin);
    // fputs(arr, stdout);


/*
// fsacnf
// fprintf
    char name[20] = "zhangsan";
    int age = 25;
    float score = 95.5f;

    FILE* pf = fopen("28.txt", "r");
    if(pf == NULL)
    {
        perror("fopen");
        return 1;
    }

// int fprintf(FILE *stream, const char *format, ...);
// int fscanf ( FILE * stream, const char * format, ... );
// 可变参数列表

    // fprintf(pf, "name:%s, age:%d, score:%.1f ", name, age, score); // 写入

    struct s s1;
    fscanf(pf,"%s %d %f", s1.name, &(s1.age), &(s1.score));
    printf("%s %d %.1f \n", s1.name, s1.age, s1.score);

    fclose(pf);
    pf = NULL;

*/
// scanf/printf ,针对标准输入/标准输出流的，格式化输入输出 std
// fscanf/fprintf, 针对所有输入输出流的    格式化输入输出 所有

/*
// 字符串格式化提取数据
// sscanf/sprintf,

    char buff[20] = {0};
    int age = 0;
    double score = 99.5;

    sprintf(buff, "age: %d, score : %.1f", age,  score); // 写入的数据
    printf("%s \n", buff);


    // int n = sscanf(buff,"age: %d, score : %lf", &age,  &score);

    // if(n == 2)
    // {

    //     printf("succession \n");
    // }

    struct s s2 = {.name = "lic", .age = 18, .score = 18.8f};
*/


// fread
/*

    struct s s1 = {.age = 75, .name = "licsss", .score = 88.8f};
    // 以二进制的形式写到文件当中
    // 打开文件
    FILE* pf =  fopen("28.txt", "wb");
    if(pf == NULL)
    {
        perror("malloc");
        return 1;
    }

    // 写文件
// size_t fread ( void * ptr, size_t size, size_t count, FILE * stream );
// size_t fwrite ( const void * ptr, size_t size, size_t count, FILE * stream );

    fwrite(&s1, sizeof(struct s), 1, pf);



    // 关闭文件
    fclose(pf);
    pf = NULL;

*/

// fread

/*
    struct s s1 = {0};
    FILE* pf = fopen("28.txt","rb");
    if(pf == NULL)
    {
        perror("fopen");
        return 1;
    }

    fread(&s1, sizeof(struct s), 1, pf);
    printf("%s %d %.1f \n", s1.name, s1.age, s1.score);

    fclose(pf);
    pf = NULL;
*/


// offsetof

// 文件的随机读写

// fseek函数
// int fseek ( FILE * stream, long int offset, int origin );
// 偏移量
// 起始位置

/*
    FILE* pf =  fopen("28.txt", "r");
    if(pf == NULL)
    {
        perror("fopen");
        return 1;
    }

    int ch = 0;
    ch = fgetc(pf);
    printf("%c \n", ch);
    
    ch = fgetc(pf);
    printf("%c \n", ch);

    fseek(pf, 5, SEEK_SET);
    ch = fgetc(pf);


    printf("%c \n", ch);

    fseek(pf, -3, SEEK_END);
    ch = fgetc(pf);

    
    printf("%c \n", ch);

// long int ftell ( FILE * stream );
// 文件指针相较于起始地址的偏移量
    int x = ftell(pf);
    printf("%d \n", x);

    rewind(pf);
    printf("%ld \n", ftell(pf));

    fclose(pf);
    pf = NULL;


// void rewind(FILE *stream);
// rewind = 重新卷起/重新回到开头。


// 文件读取结束的判定
// feof
// 当文件读取结束的时候，判断是读取结束的原因是否是：遇到文件尾结束。
// 已经结束判断是不是遇到文件末尾

*/



// test1.txt
/*
    FILE* pfr = fopen("28.txt", "r");
    if(pfr == NULL)
    {
        perror("fopen");
        return 1;
    }

    FILE* pfw= fopen("28_1.txt", "w");
    if(pfw == NULL)
    {
        perror("fwrite");
        fclose(pfr);
        pfr = NULL;
        return 1;
    }

    int ch = 0;
    while((ch = fgetc(pfr)) != EOF)
    {
        fputc(ch, pfw);
    }


    fclose(pfr);
    pfr = NULL;


    fclose(pfw);
    pfw = NULL;
*/

// ferror函数

// 文件缓冲区

// 
// 程序数据区 --输入/输出缓冲区-----硬盘

    while(1)
    {
        printf("d");
        sleep(2);
    }

// 刷新缓冲区，或者关闭文件让缓冲区的内容刷新














    return  0;
}