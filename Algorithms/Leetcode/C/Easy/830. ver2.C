#include <stdlib.h>
#include <string.h>

int** largeGroupPositions(char* s, int* returnSize, int** returnColumnSizes) {
    int n = strlen(s);
    int** result = (int**)malloc(300 * sizeof(int*));
    *returnSize = 0;
    int start = 0;

    for(int i = 0;i < n;i++){
        if(n - 1 == i || s[i] != s[i+1]){
            if(i - start + 1 >= 3){
                result[*returnSize] = (int*)malloc(2 * sizeof(int));
                result[*returnSize][0] = start;
                result[(*returnSize)++][1] = i;
            }
            start = i + 1;
        }
    }

    *returnColumnSizes = (int*)malloc((*returnSize) * sizeof(int));
    for(int i = 0;i < (*returnSize);i++){
        (*returnColumnSizes)[i] = 2;
    }

    return result;
}