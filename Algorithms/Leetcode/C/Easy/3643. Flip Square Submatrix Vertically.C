#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int** reverseSubmatrix(int** grid, int gridSize, int* gridColSize, int x, int y, int k, int* returnSize, int** returnColumnSizes) {
    int** result = malloc(gridSize * sizeof(int*));
    *returnSize = gridSize;
    *returnColumnSizes = gridColSize;

    for(int i = 0;i < gridSize;i++){
        result[i] = malloc(gridColSize[i] * sizeof(int));
        for(int j = 0;j < gridColSize[0];j++){
            if((x <= i && i < x + k) && (y <= j && j < y + k)){
                int srcRow = x + k - 1 - (i - x);
                result[i][j] = grid[srcRow][j];
            } else{
                result[i][j] = grid[i][j];
            }
        }
    }
    return result;
}