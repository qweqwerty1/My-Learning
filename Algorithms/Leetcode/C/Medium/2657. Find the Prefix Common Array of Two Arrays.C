#include <stdlib.h>

int* findThePrefixCommonArray(int* A, int ASize, int* B, int BSize, int* returnSize) {
    int count[51] = {0};
    *returnSize = ASize;
    int commonPrefix = 0;
    int* result = (int*)malloc(sizeof(int) * (*returnSize));
    for(int i = 0;i < ASize;i++){
        if(++count[A[i]] == 2) commonPrefix++;
        if(++count[B[i]] == 2) commonPrefix++;
        result[i] = commonPrefix;
    }

    return result;
}