#include <stdio.h>

// 有趣案例：康威生命游戏（3x3最小版本）
int grid[3][3] = {{0,1,0},{0,1,0},{0,1,0}};

int count_neighbors(int x, int y) {
    int count = 0;
    for(int i = -1; i <= 1; i++)
        for(int j = -1; j <= 1; j++)
            if(i||j) count += (x+i>=0 && x+i<3 && y+j>=0 && y+j<3) ? grid[x+i][y+j] : 0;
    return count;
}

int main() {
    int new_grid[3][3];
    for(int x = 0; x < 3; x++)
        for(int y = 0; y < 3; y++) {
            int n = count_neighbors(x, y);
            new_grid[x][y] = (n == 3) || (grid[x][y] && n == 2);
        }
    
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) printf("%d ", new_grid[i][j]);
        printf("\n");
    }
    return 0;
}
