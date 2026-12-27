#include <stdlib.h>

#define MIN(a,b) ((a) < (b) ? (a) : (b))

int minimumSum(int* nums, int numsSize) {
    int* left_min = (int*)malloc(numsSize * sizeof(int));
    int* right_min = (int*)malloc(numsSize * sizeof(int));

    left_min[0] = nums[0];
    right_min[numsSize - 1] = nums[numsSize - 1];

    for(int i = 1;i < numsSize;i++){
        left_min[i] = MIN(nums[i], left_min[i - 1]);
    }

    for(int i = numsSize - 2;i >= 0;i--){
        right_min[i] = MIN(nums[i], right_min[i + 1]); 
    }

    int result = 200;
    for(int i = 1;i < numsSize - 1;i++){
        int minSum;
        if(left_min[i - 1] < nums[i] && right_min[i + 1] < nums[i]){
            minSum = left_min[i - 1] + nums[i] + right_min[i + 1];
            result = MIN(minSum, result);
        }
    }

    free(left_min);
    free(right_min);
    
    if(result > 150) return -1;
    return result;
}