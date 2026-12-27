#include <stdlib.h>

int* rearrangeArray(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc(sizeof(int) * numsSize);
    int p_index = 0;
    int n_index = 1;
    *returnSize = numsSize;

    for(int i = 0;i < numsSize;i++){
        if(nums[i] > 0){
            result[p_index] = nums[i];
            p_index += 2;
        } else{
            result[n_index] = nums[i];
            n_index += 2;
        }
    }

    return result;
}