#include <stdlib.h>
#include <string.h>

int** findMatrix(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int* freq = (int*)calloc(numsSize + 1, sizeof(int));

    int** result = (int**)malloc(numsSize * sizeof(int*));
    int* colSize = (int*)calloc(numsSize, sizeof(int));

    *returnSize = 0;

    for(int i = 0;i < numsSize;i++){
        int val = nums[i];
        int targetRow = freq[val];

        if(colSize[targetRow] == 0){
            result[targetRow] = (int*)malloc(numsSize * sizeof(int));
        }

        result[targetRow][colSize[targetRow]++] = val;
        freq[val]++;

        if(targetRow + 1 > *returnSize){
            *returnSize = targetRow + 1;
        }

        *returnColumnSizes = colSize;
    }

    free(freq);
    return result;
}