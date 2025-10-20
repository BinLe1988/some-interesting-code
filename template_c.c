#include <stdio.h>
#include <stdlib.h>

// 创意模版：函数指针数组实现状态机
typedef void (*state_func)(void);

void state_a() { printf("A->"); }
void state_b() { printf("B->"); }
void state_c() { printf("C\n"); }

int main() {
    state_func states[] = {state_a, state_b, state_c};
    for(int i = 0; i < 3; i++) states[i]();
    return 0;
}
