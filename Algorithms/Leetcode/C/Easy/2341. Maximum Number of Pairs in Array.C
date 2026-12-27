#include <stdlib.h>

int* numberOfPairs(int* nums, int numsSize, int* returnSize) {
    int hash[101] = {0};

    for(int i = 0;i < numsSize;i++){
        hash[nums[i]] += 1;
    }

    int remain = 0;
    int pairs = 0;

    for(int i = 0;i < 101;i++){
        if(hash[i] >= 1){
            pairs += hash[i]/2;
            remain += hash[i]%2;
        }
    }

    int* result = (int*)malloc(2 * sizeof(int));
    result[0] = pairs;
    result[1] = remain;

    *returnSize = 2;

    return result;
}