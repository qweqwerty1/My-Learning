#include <stdbool.h>

int* splitzero(int* nums, int* numsSize){
    while(*numsSize > 0 && nums[0] == 0){
        nums++;
        (*numsSize)--;
    }

    return nums;
}

bool kLengthApart(int* nums, int numsSize, int k) {
    int count_zero = 0;
    nums = splitzero(nums, &numsSize);
    for(int i = 0;i < numsSize;i++){
        if(nums[i] == 0){
            count_zero++;
        } else{
            if(count_zero < k) return false;
            count_zero = 0;
        }
    }

    return true;
}