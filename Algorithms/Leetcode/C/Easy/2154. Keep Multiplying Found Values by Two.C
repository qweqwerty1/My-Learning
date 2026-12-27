#include <stdio.h>

int searchArray(int* nums, int numsSize, int original){
    for(int i = 0;i < numsSize; i++){
        if(nums[i] == original){
            original *= 2;
        }
    }
    return original;
}
int findFinalValue(int* nums, int numsSize, int original) {
    int result = 0;
    while(result != original){
        result = original;
        original = searchArray(nums, numsSize, original);
    }
    return result;
}