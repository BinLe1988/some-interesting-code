#include <stdio.h>

// 有趣算法：约瑟夫问题的位运算创意解法
int josephus_bit(int n, int k) {
    int result = 0;
    for (int i = 2; i <= n; i++) {
        result = (result + k) % i;
    }
    return result + 1; // 转换为1-based
}

// 创意：用位运算模拟环形链表
int josephus_creative(int n, int k) {
    int mask = (1 << n) - 1; // 所有人都活着的位掩码
    int pos = 0, count = n;
    
    while (__builtin_popcount(mask) > 1) {
        int steps = 0;
        while (steps < k) {
            pos = (pos + 1) % n;
            if (mask & (1 << pos)) steps++;
        }
        mask &= ~(1 << pos); // 淘汰当前位置的人
    }
    
    return __builtin_ctz(mask) + 1; // 找到最后剩余的位置
}

int main() {
    printf("经典解法: %d\n", josephus_bit(7, 3));
    printf("位运算解法: %d\n", josephus_creative(7, 3));
    return 0;
}
