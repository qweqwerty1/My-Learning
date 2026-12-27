#include <stdlib.h>

#define MIN(a,b) ((a) < (b) ? (a) : (b))

int* minDistinctFreqPair(int* nums, int numsSize, int* returnSize) {
    int hash[101] = {0};
    int x = 101;
    int y = -1;

    for(int i = 0;i < numsSize;i++){
        hash[nums[i]] += 1;
        x = MIN(x, nums[i]);
    }

    int xFreq = hash[x];
    for(int i = 1;i < 101;i++){
        if(hash[i] > 0 && hash[i] != xFreq){
            y = i;
            break;
        }
    }

    *returnSize = 2;
    int* result = malloc(*returnSize * sizeof(int));

    if(y == -1) x = -1;
    result[0] = x;
    result[1] = y;

    return result;
}