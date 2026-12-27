#include <stdbool.h>

int repeatedNTimes(int* nums, int numsSize) {
    bool seen[10001] = {false};

    for(int i = 0;i < numsSize;i++){
        if(!seen[nums[i]]){
            seen[nums[i]] = true;
        } else{
            return nums[i];
        }
    }

    return 0;
}