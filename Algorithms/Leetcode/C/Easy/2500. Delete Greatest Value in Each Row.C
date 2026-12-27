#include<stdlib.h>

static inline int MAX(int a, int b){
    return a > b ? a : b;
}

int compare(const void *a, const void *b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A > B) return -1;
    if(A < B) return 1;
    return 0;
}

int deleteGreatestValue(int** grid, int gridSize, int* gridColSize) {
    for(int i = 0;i < gridSize;i++){
        qsort(grid[i],gridColSize[i],sizeof(int),compare);
    }

    int rowSize = gridSize;
    int colSize = gridColSize[0];
    int result = 0;

    for(int i = 0;i < colSize;i++){
        int maxValue = 0;
        for(int j = 0;j < gridSize;j++){
            maxValue = MAX(maxValue,grid[j][i]);
        }
        result += maxValue;
    }

    return result;
}