#include<stdio.h>
#include <stdlib.h>

int add(int x, int y)
{
    return x + y;
}

int sub(int x, int y)
{
    return x -y;
}

int mul(int x, int y)
{
    return x * y;
}


int mydiv(int x, int y)
{
    return x / y;
}


void menu()
{
    printf("*************1play*******************\n");
    printf("*************0exit*******************\n");
}

void calc(int(*pf)(int, int))
{
    int ret = 0;
    int x = 0;
    int y = 0;
    printf("请输入操作数：");
    scanf("%d%d", &x, &y);
    printf("%d \n", pf(x, y));
}

int cmp_int(const void* a, const void* b)
{
    return *(int*)a - *(int*)b;
}


struct person
{
    char ch[20];
    int age;
    int weight;
};


int cmp_str(const void* p1, const void* p2)
{
    const struct person* a = (const struct person*)p1;
    const struct person* b = (const struct person*)p2;
    return a->age - b->age;
}


int int_cmp(const void* p1, const void* p2)
{
    return *(int*)p1 - *(int*)p2;
}


void _swap(void *p1, void * p2, int size)
{
    int i = 0;
    for (i = 0; i< size; i++)
    {
        char tmp = *((char *)p1 + i);
        *(( char *)p1 + i) = *((char *) p2 + i);
        *(( char *)p2 + i) = tmp;
    }
}





void bubble(void* base, int count, int size, int(*cmp)(void*, void*))
{
    int i = 0;
    int j = 0;
    for(i = 0; i < count - 1; i++)
    {
        for(j = 0; j < count - 1 - i; j++)
        {
            if(cmp((char* )base + j * size, (char*)base + (j + i) * size) > 0)
            {

            }
        }
    }




}






int main()
{

// 回调函数实现计算器
/*
    int input = 0;
    do{
        // menu();
        printf("请选择:0exit, 1add, 2sub, 3mul, 4div:");
        scanf("%d", &input);
        switch(input)
        {   
            case 0: printf("退出程序\n");break;
            case 1: calc(add);break;
            case 2: calc(sub);break;
            case 3: calc(mul);break;
            case 4: calc(mydiv);break;
            default:printf("输入错误，重回新选择\n");break;
        }
    }while(input);
*/


// qsort

// void qsort(void *base, size_t nitems, size_t size, int (*compar)(const void *, const void *));

int arr[] = {1,2,36,55,99,11,0,66,99,852,142,315815,22,13,34,4};
// base arr
// sizeof(arr) / sizeof(arr[0])
// sizeof(arr[0])

    qsort(arr, sizeof(arr) / sizeof(arr[0]), sizeof(arr[0]), cmp_int);
    for(int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    struct person s1 = { "licxx", 112, 422};
    struct person s2 = { "licxy", 117, 522};
    struct person s3 = { "licxz", 119, 622};
    struct person s[] = {s1, s2, s3};

// base s
// sizeof(s) / sizeof(s[0])
// sizeof(s[0])
  
    qsort(s, sizeof(s) / sizeof(s[0]), sizeof(s[0]), cmp_str);
    int sz = sizeof(s) / sizeof(s[0]);
    int i = 0;
    for(i = 0; i < sz; i++)
    {
        printf("%d \n", s[i].age);
    }


// 冒泡实现 任意数据比较 










    return 0;
}