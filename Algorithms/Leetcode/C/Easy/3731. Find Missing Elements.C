#include <stdlib.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int* findMissingElements(int* nums, int numsSize, int* returnSize) {
    int maxV = 0;
    int minV = 101;
    int hash[101] = {0};

    for(int i = 0;i < numsSize;i++){
        maxV = MAX(maxV, nums[i]);
        minV = MIN(minV, nums[i]);
        hash[nums[i]] = 1;
    }

    *returnSize = (maxV - minV + 1) - numsSize;
    int* result = (int*)malloc(*returnSize * sizeof(int));

    if(*returnSize == 0) return result;
    int resultIdx = 0;

    for(int i = minV + 1;i < maxV;i++){
        if(hash[i] == 0) result[resultIdx++] = i;
    }

    return result;
}