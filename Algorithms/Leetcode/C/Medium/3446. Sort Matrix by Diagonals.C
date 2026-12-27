#include <stdlib.h>
#include <string.h>

int ascCompare(const void *a, const void *b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A > B) return 1;
    if(A < B) return -1;
    return 0;
}

int desCompare(const void *a, const void *b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A > B) return -1;
    if(A < B) return 1;
    return 0;
}

int** sortMatrix(int** grid, int gridSize, int* gridColSize, int* returnSize, int** returnColumnSizes) {
    *returnSize = gridSize;
    *returnColumnSizes = gridColSize;
    if(gridSize == 1){return grid;}

    int n = gridSize - 1;
    int maxSize = n * 2 + 1;
    int** tempArray = (int**)malloc(sizeof(int*) * maxSize);
    int* arrayIndex = (int*)calloc(maxSize, sizeof(int));

    for(int i = 0;i < maxSize;i++){
        tempArray[i] = (int*)malloc(sizeof(int) * gridSize);
    }

    for(int i = 0;i < gridSize;i++){
        for(int j = 0;j < gridSize;j++){
            int currentN = i - j + n;
            tempArray[currentN][arrayIndex[currentN]++] = grid[i][j];
        }
    }

    for(int i = 0;i < maxSize;i++){
        if(i < n){ qsort(tempArray[i],arrayIndex[i],sizeof(int),ascCompare); }
        else{ qsort(tempArray[i],arrayIndex[i],sizeof(int),desCompare); }
    }

    memset(arrayIndex, 0, maxSize * sizeof(int));

    int** result = (int**)malloc(sizeof(int*) * gridSize);
    for(int i = 0;i < gridSize;i++){
        result[i] = (int*)malloc(sizeof(int) * gridSize);
    }

    for(int i = 0;i < gridSize;i++){
        for(int j = 0;j < gridSize;j++){
            int current_n = i - j + n;
            result[i][j] = tempArray[current_n][arrayIndex[current_n]++];
        }
    }

    for(int i = 0;i < maxSize;i++){
        free(tempArray[i]);
    }
    free(tempArray);
    free(arrayIndex);
    return result;
}