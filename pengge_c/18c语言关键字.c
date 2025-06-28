#include<stdio.h>
int main()
{
     static int var = 2020;
     
    // 数据类型关键字
    const char *data_types[] = {"char", "int", "float", "double", "void", "long", "short", "unsigned", "signed"};
    int data_types_count = sizeof(data_types) / sizeof(data_types[0]);
    
    // 控制结构关键字
    const char *control_structs[] = {"if", "else", "for", "while", "switch", "break", "continue", "goto"};
    int control_structs_count = sizeof(control_structs) / sizeof(control_structs[0]);
    
    // 存储类关键字
    const char *storage_classes[] = {"static", "extern", "auto", "register", "volatile"};
    int storage_classes_count = sizeof(storage_classes) / sizeof(storage_classes[0]);
    
    // 其他关键字
    const char *others[] = {"const", "enum", "typedef", "struct", "union", "inline", "return"};
    int others_count = sizeof(others) / sizeof(others[0]);
    
    //auto
    {
      auto int a = 0;
      
    }
    //命名只能是英文字母和_开头的



    

    return 0;
}