#include <stdio.h>
#include <limits.h>

int main() {
    // 1. 整型之间的隐式转换
    printf("1. 整型之间的隐式转换:\n");
    int i = 2147483647; // int 最大值
    long l = i; // int 隐式转换为 long
    printf("int (%d) -> long: %ld\n", i, l);
    
    short s = i; // int 隐式转换为 short（可能溢出）
    printf("int (%d) -> short: %d\n", i, s);

    // 2. 整型到浮点型的隐式转换
    printf("\n2. 整型到浮点型的隐式转换:\n");
    int int_val = 123456;
    float f = int_val; // int 隐式转换为 float
    double d = int_val; // int 隐式转换为 double
    printf("int (%d) -> float: %f\n", int_val, f);
    printf("int (%d) -> double: %lf\n", int_val, d);

    // 3. 浮点型到整型的显式转换
    printf("\n3. 浮点型到整型的显式转换:\n");
    double d_val = 123.456;
    int int_from_double = (int)d_val; // 显式转换为 int，丢失小数部分
    printf("double (%lf) -> int: %d\n", d_val, int_from_double);

    // 4. 字符型到整型的隐式转换
    printf("\n4. 字符型到整型的隐式转换:\n");
    char c = 'A'; // ASCII值为65
    int int_from_char = c; // char 隐式转换为 int
    printf("char (%c) -> int: %d\n", c, int_from_char);

    // 5. 整型到字符型的显式转换
    printf("\n5. 整型到字符型的显式转换:\n");
    int num = 66; // ASCII值66对应'B'
    char char_from_int = (char)num; // 显式转换为 char
    printf("int (%d) -> char: %c\n", num, char_from_int);

    // 6. 无符号和有符号整型之间的转换
    printf("\n6. 无符号和有符号整型之间的转换:\n");
    unsigned int u_int = UINT_MAX; // 无符号最大值
    int signed_from_unsigned = u_int; // 无符号转换为有符号（可能溢出）
    printf("unsigned int (%u) -> int: %d\n", u_int, signed_from_unsigned);

    // 7. 浮点型之间的转换
    printf("\n7. 浮点型之间的转换:\n");
    double d_large = 123456.789123;
    float f_from_double = (float)d_large; // double 显式转换为 float（可能丢失精度）
    printf("double (%lf) -> float: %f\n", d_large, f_from_double);

    // 8. 表达式中的自动类型提升
    printf("\n8. 表达式中的自动类型提升:\n");
    int a = 10;
    double b = 3.14;
    double result = a * b; // int 自动提升为 double
    printf("int (%d) * double (%lf) -> double: %lf\n", a, b, result);

    // 9. 布尔值（C99引入<stdbool.h>）与整型的转换
    printf("\n9. 布尔值与整型的转换:\n");
    _Bool bool_val = 1; // 布尔值
    int int_from_bool = bool_val; // 布尔值隐式转换为 int
    printf("_Bool (%d) -> int: %d\n", bool_val, int_from_bool);

    return 0;
}
