#include <stdio.h>
#include <stdlib.h>

int* decrypt(int* code, int codeSize, int k, int* returnSize) {
    int* result = calloc(codeSize, sizeof(int));
    *returnSize = codeSize;

    if(k == 0){ return result; }

    int start = 1;
    int end = k;
    if(k < 0){
        start = codeSize + k;
        end = codeSize - 1;
    }

    int window_sum = 0;
    for(int i = start;i <= end;i++){
        window_sum += code[i];
    }
    
    for(int i = 0;i < codeSize;i++){
        result[i] = window_sum;

        window_sum -= code[start % codeSize];

        start++;
        end++;

        window_sum += code[end % codeSize];
    }

    return result;
}