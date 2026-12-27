#include <stdlib.h>

static inline int pow10(int n) {
    int result = 1;
    while(n > 0){
        result *= 10;
        n--;
    }
    return result;
}

void DFS(int current_number, int index, int* count, int* result, int* returnSize){
    if(index < 0){
        result[(*returnSize)++] = current_number;
        return;
    }

    for(int i = 0;i <= 9;i++){
        if(count[i] > 0){
            if(index == 0 && i % 2 != 0) continue;
            if(index == 2 && i == 0) continue;

            count[i]--;
            DFS(current_number + (i * pow10(index)),index - 1,count,result,returnSize);
            count[i]++;
        }
    }
}

int* findEvenNumbers(int* digits, int digitsSize, int* returnSize) {
    int count[10] = {0};
    for(int i = 0;i < digitsSize;i++){
        count[digits[i]]++;
    }
    int* result = malloc(450 * sizeof(int));
    *returnSize = 0;
    DFS(0, 2, count, result, returnSize);
    return result;
}