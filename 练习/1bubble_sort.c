#include <stdio.h>

// 冒泡排序函数
void bubble_sort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        // 提前设置一个标志，如果这一轮没有发生交换，说明已经有序
        int swapped = 0;
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                // 交换相邻两个数
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        // 如果没有发生交换，提前结束排序
        if (swapped == 0) {
            break;
        }
    }
}

// 打印数组函数
void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// 主函数：测试冒泡排序
int main() {
    int data[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(data) / sizeof(data[0]);

    printf("排序前的数组：\n");
    print_array(data, size);

    bubble_sort(data, size);

    printf("排序后的数组：\n");
    print_array(data, size);

    return 0;
}

