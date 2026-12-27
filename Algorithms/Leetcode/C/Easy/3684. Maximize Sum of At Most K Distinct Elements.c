#include <stdlib.h>

static inline int cmp(const void* a, const void* b){
    return (*(int*)b - *(int*)a);
}

int* maxKDistinct(int* nums, int numsSize, int k, int* returnSize) {
    qsort(nums, numsSize, sizeof(int), cmp);

    int* result = malloc(k * sizeof(int));
    int count = 0;

    for(int i = 0;i < numsSize && count < k;i++){
        if(i == 0 || nums[i] != nums[i - 1]){
            result[count++] = nums[i];
        }
    }

    *returnSize = count;
    return result;
}