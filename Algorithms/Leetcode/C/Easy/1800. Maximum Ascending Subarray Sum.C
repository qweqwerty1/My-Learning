#include <stdio.h>

int maxAscendingSum(int* nums, int numsSize) {
    int maxSum = 0;
    int currentSum = 0;
    int beforeNum = 0;
    for(int i = 0;i < numsSize;i++){
        if(beforeNum >= nums[i]){
            if(maxSum < currentSum){
                maxSum = currentSum;
            }
            currentSum = nums[i];
        } else{
            currentSum += nums[i];
        }
        beforeNum = nums[i];
    }
    if(maxSum < currentSum){
        maxSum = currentSum;
    }
    return maxSum;
}