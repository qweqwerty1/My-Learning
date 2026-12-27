#include <stdio.h>

int funtion(int* array,int start,int end){
    int seen[51] = {0};
    int result = 0;
    for(int i = start;i < end;i++){
        if(seen[array[i]] == 0){
            result++;
            seen[array[i]] = 1;
        }
    }
    return result;
}

int* distinctDifferenceArray(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc(numsSize * sizeof(int));
    for(int i = 0;i < numsSize;i++){
        int prefix = funtion(nums, 0, i+1);
        int suffix = funtion(nums, i+1, numsSize);
        result[i] = prefix - suffix;
    }

    *returnSize = numsSize;

    return result;
}