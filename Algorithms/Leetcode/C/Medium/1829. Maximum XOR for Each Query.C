#include <stdlib.h>

int* getMaximumXor(int* nums, int numsSize, int maximumBit, int* returnSize) {
    int targetBit = (1 << maximumBit) - 1;
    int sumXor = 0;
    *returnSize = numsSize;

    for(int i = 0;i < numsSize;i++){
        sumXor ^= nums[i];
    }

    int* result = (int*)malloc(sizeof(int) * numsSize);
    int index = 0;

    for(int i = numsSize - 1;i >= 0;i--){
        result[index++] = sumXor ^ targetBit;
        sumXor ^= nums[i];
    }

    return result;
}