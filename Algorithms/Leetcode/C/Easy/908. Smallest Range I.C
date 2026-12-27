#include <limits.h>

#define MAX(a,b) ((a) > (b) ? (a) : (b))
#define MIN(a,b) ((a) < (b) ? (a) : (b))

int smallestRangeI(int* nums, int numsSize, int k) {
    int maxNum = INT_MIN;
    int minNum = INT_MAX;

    for(int i = 0;i < numsSize;i++){
        maxNum = MAX(maxNum, nums[i]);
        minNum = MIN(minNum, nums[i]);
    }

    int result = (maxNum - minNum) - k * 2;
    if(result < 0) return 0;
    return result;
}