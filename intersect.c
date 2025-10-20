//
// Created by RichardL on 2025/10/20.
//
#include <stdio.h>
#include <stdlib.h>

int* intersect(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    // 初始化数组和索引
    int* result = (int*)malloc(sizeof(int) * (nums1Size < nums2Size ? nums1Size : nums2Size));
    int i = 0, j = 0, k = 0;

    while (i < nums1Size && j < nums2Size) {
        if (nums1[i] < nums2[j]) {
            i++;
        } else if (nums1[i] > nums2[j]) {
            j++;
        } else {
            result[k++] = nums1[i];
            i++;
            j++;
        }
    }

    *returnSize = k;
    return result;
}

/**
 * 打印数组元素
 * @param arr 要打印的数组
 * @param size 数组大小
 */
void printArray(int* arr, int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}

/**
 * 主函数 - 测试示例
 */
int main() {
    // 示例1
    int nums1[] = {1, 2, 2, 3, 4};
    int nums2[] = {2, 2, 3, 5, 6};
    int nums1Size = sizeof(nums1) / sizeof(nums1[0]);
    int nums2Size = sizeof(nums2) / sizeof(nums2[0]);
    int returnSize;

    printf("数组1: ");
    printArray(nums1, nums1Size);
    printf("数组2: ");
    printArray(nums2, nums2Size);

    int* result = intersect(nums1, nums1Size, nums2, nums2Size, &returnSize);

    printf("交集: ");
    printArray(result, returnSize);

    free(result); // 释放动态分配的内存

    // 示例2
    int nums3[] = {1, 3, 5, 7, 9};
    int nums4[] = {2, 4, 6, 8, 10};
    int nums3Size = sizeof(nums3) / sizeof(nums3[0]);
    int nums4Size = sizeof(nums4) / sizeof(nums4[0]);

    printf("\n数组3: ");
    printArray(nums3, nums3Size);
    printf("数组4: ");
    printArray(nums4, nums4Size);

    int* result2 = intersect(nums3, nums3Size, nums4, nums4Size, &returnSize);

    printf("交集: ");
    printArray(result2, returnSize);

    free(result2); // 释放动态分配的内存

    return 0;
}