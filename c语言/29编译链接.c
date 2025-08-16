#include <stdio.h>
#define Max 55

void test()
{   
    printf("hehhhh \n");
}


int main()
{



    112;
    'w';
    "lichermione";
    Max;

// 两个环境
// 编译+链接----翻译成二进制
// 可执程序运行的环境
// 预编译 编译 汇编 --- .obj文件（linux .o文件）
// 链接 全部链接起来形成一个.exe文件



// | 选项   | 单词含义                   | 停在哪一步      | 输出文件    |
// | ---- | ---------------------- | ---------- | ------- |
// | `-E` | Preprocess only        | 预处理后停止     | `.i` 文件 |
// | `-S` | Compile to assembly    | 汇编代码阶段停止   | `.s` 文件 |
// | `-c` | Compile only (no link) | 生成目标文件阶段停止 | `.o` 文件 |


// 预处理：#include替换，#define替换，去掉注释，条件编译指令。文本操作
// 编译：词法分析，语法检查，优化
// 汇编：机器指令 ，链接库，形成一个符号表
// 链接：符号表的合并

// 程序员的自我修养

// 运行环境













    return 0;
}