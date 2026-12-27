#include <stdlib.h>

int** spiralMatrixIII(int rows, int cols, int rStart, int cStart, int* returnSize, int** returnColumnSizes) {
    int dir[4][2] = {{0, 1},{1 ,0},{0, -1},{-1, 0}};

    int area = rows * cols;
    *returnSize = 0;
    *(returnColumnSizes) = malloc(area * sizeof(int));
    int** result = malloc(area * sizeof(int*));
    int d = 0;
    int current_coefficient = 1;

    int* coordinate = malloc(2 * sizeof(int));
    coordinate[0] = rStart;
    coordinate[1] = cStart;
    result[*returnSize] = coordinate;
    (*returnColumnSizes)[(*returnSize)++] = 2;

    while(*returnSize < area){
        for(int i = 0;i < current_coefficient;i++){
            rStart += dir[d][0]; 
            cStart += dir[d][1]; 
            if(0 <= rStart && 0 <= cStart && rStart < rows && cStart < cols) {
                int* current_coordinate = malloc(2 * sizeof(int));
                current_coordinate[0] = rStart;
                current_coordinate[1] = cStart;
                result[*returnSize] = current_coordinate;
                (*returnColumnSizes)[(*returnSize)++] = 2;
            }
        }
        d++;
        d %= 4;
        if(d == 0 || d == 2) { current_coefficient++; }
    }

    return result;
}