#include <stdlib.h>
#include <string.h>

static inline int countBit(int n){
    int result = 0;
    while(n > 0){
        n = n & (n-1);
        result++;
    }
    return result;
}

int compare(const void* a, const void* b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(countBit(A) > countBit(B)) return 1;
    if(countBit(A) < countBit(B)) return -1;

    if(A > B) return 1;
    if(A < B) return -1;
    return 0;
}

int* sortByBits(int* arr, int arrSize, int* returnSize) {
    int* result = (int*)malloc(sizeof(int) * arrSize);
    *returnSize = arrSize;

    memcpy(result, arr, sizeof(int) * arrSize);

    qsort(result, arrSize, sizeof(int), compare);

    return result;
}