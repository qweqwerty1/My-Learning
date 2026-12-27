#include <stdbool.h>

bool divideArray(int* nums, int numsSize) {
    bool hash[501] = {0};
    int status = 0;

    for(int i = 0;i < numsSize;i++){
        hash[nums[i]] ^= 1;

        if(hash[nums[i]] == 1){
            status++;
        } else{
            status--;
        }
    }

    return status == 0;
}