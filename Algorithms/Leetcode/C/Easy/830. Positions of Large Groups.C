#include <stdlib.h>
#include <string.h>

int endPoint(char* array){
    char target = array[0];
    int result = 2;
    while(array[result] != '\0' && array[result] == target){ result++; }
    return result - 1;
}

int** largeGroupPositions(char* s, int* returnSize, int** returnColumnSizes) {
    int n = strlen(s);
    int** result = (int**)malloc(300 * sizeof(int*));
    *returnSize = 0;

    for(int i = 0;i < n - 2;i++){
        if(s[i] == s[i+1] && s[i] == s[i + 2]){
            int offset = endPoint(s + i);
            result[*returnSize] = (int*)malloc(sizeof(int) * 2);
            result[*returnSize][0] = i;
            result[(*returnSize)++][1] = i + offset;
            i = offset + i;
        }
    }

    *returnColumnSizes = (int*)malloc(sizeof(int) * (*returnSize));
    for(int i = 0;i < (*returnSize);i++){
        (*returnColumnSizes)[i] = 2;
    }
    return result;
}