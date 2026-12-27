#include <stdio.h>
#include <stdlib.h>

int compareAsc(const void* a, const void* b){
    return (*(int*)a - *(int*)b);
}
int* targetIndices(int* nums, int numsSize, int target, int* returnSize) {
    qsort(nums, numsSize, sizeof(int), compareAsc);
    int* result = (int*)malloc(100 * sizeof(int));
    *returnSize = 0;
    for(int i = 0;i < numsSize;i++){
        if(nums[i] == target) result[(*returnSize)++] = i;
    }
    return result;
}