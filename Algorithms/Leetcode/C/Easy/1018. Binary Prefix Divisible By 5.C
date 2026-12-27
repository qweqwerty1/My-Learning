#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool* prefixesDivBy5(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;

    bool* result = (bool*)malloc(numsSize * sizeof(bool));
    int currentNum = 0;

    for(int i = 0;i < numsSize;i++){
        currentNum = (currentNum * 2 + nums[i]) % 5;

        if(currentNum == 0) {
            result[i] = true;
        } else{
            result[i] = false;
        }
    }

    return result;
}