#include <math.h>

#define MAX(a,b) ((a) > (b) ? (a) : (b))

int maxAdjacentDistance(int* nums, int numsSize) {
    int result = abs(nums[0] - nums[numsSize - 1]);
    for(int i = 0;i < numsSize - 1;i++){
        int compare = abs(nums[i] - nums[i+1]);
        result = MAX(result, compare);
    }
    return result;
}