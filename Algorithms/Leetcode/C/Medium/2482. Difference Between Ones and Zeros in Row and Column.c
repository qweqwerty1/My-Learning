#include <stdlib.h>
#include <stdio.h>

int calcurateOnes(int* array,int n){
    int result = 0;
    for(int i = 0;i < n;i++){
        if(array[i] == 1) { result++; }
    }

    return result;
}

int** onesMinusZeros(int** grid, int gridSize, int* gridColSize, int* returnSize, int** returnColumnSizes) {
    int* onesRow = malloc(gridSize * sizeof(int));
    int* onesCol = malloc(gridColSize[0] * sizeof(int));

    for(int i = 0;i < gridSize;i++){
        onesRow[i] = calcurateOnes(grid[i], gridColSize[0]);
    }


    for(int i = 0;i < gridColSize[0];i++){
        int sumCol = 0;
        for(int j = 0;j < gridSize;j++){
            if(grid[j][i] == 1) { sumCol++; }
        }
        onesCol[i] = sumCol;
    }

    *returnSize = gridSize;
    *returnColumnSizes = gridColSize;

    int** result = malloc((*returnSize) * sizeof(int*));
    for(int i = 0;i < gridSize;i++){
        int* result_row = malloc((*returnColumnSizes)[i] * sizeof(int));
        for(int j = 0;j < gridColSize[i];j++){
            result_row[j] = 2 * onesRow[i] + 2 * onesCol[j] - gridSize - gridColSize[i];
        }
        result[i] = result_row;
    }

    return result;
}