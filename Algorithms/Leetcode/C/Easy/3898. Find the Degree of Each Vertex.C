#include <stdlib.h>

int matrixSum(int* array, int size){
    int result = 0;
    for(int i = 0;i < size;i++){
        result += array[i];
    }
    return result;
}

int* findDegrees(int** matrix, int matrixSize, int* matrixColSize, int* returnSize) {
    *returnSize = matrixSize;
    int* result = (int*)malloc(*returnSize * sizeof(int));

    for(int i = 0;i < matrixSize;i++){
        result[i] = matrixSum(matrix[i], matrixColSize[i]);
    }

    return result;
}