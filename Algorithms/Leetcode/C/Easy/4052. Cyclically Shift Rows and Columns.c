#include <stdlib.h>

int** cyclicShift(int n, int** grid, int gridSize, int* gridColSize, int* rowShift, int rowShiftSize, int* colShift, int colShiftSize, int* returnSize, int** returnColumnSizes) {
    *returnSize = n;
    int** result = malloc(n * sizeof(int*));
    *returnColumnSizes = malloc(n * sizeof(int));

    for(int i = 0;i < n;i++){
        (*returnColumnSizes)[i] = n;
        result[i] = malloc(n * sizeof(int));
    }

    for(int r = 0;r < n;r++){
        for(int c = 0;c < n;c++){
            int ori_r = r + colShift[c];
            if(ori_r >= n){
                ori_r -= n;
            }
            int ori_c = c + rowShift[ori_r];
            if(ori_c >= n){
                ori_c -= n;
            }

            result[r][c] = grid[ori_r][ori_c];
        }
    }

    return result;
}