#include <stdlib.h>

int** transpose(int** matrix, int matrixSize, int* matrixColSize, int* returnSize, int** returnColumnSizes) {
    int row_n = matrixSize;
    int col_n = matrixColSize[0];
    int** result = malloc(col_n * sizeof(int*));
    *returnSize = col_n;
    *returnColumnSizes = malloc(col_n * sizeof(int));
    for(int i = 0;i < col_n;i++){
        result[i] = malloc(row_n * sizeof(int));
        (*returnColumnSizes)[i] = row_n;
    }

    for(int j = 0;j < col_n;j++){
        for(int i = 0;i < row_n;i++){
            result[j][i] = matrix[i][j];
        }
    }

    return result;
}