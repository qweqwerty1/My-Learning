#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int* distinctDifferenceArray(int* nums, int numsSize, int* returnSize) {
    int seen[51] = {0};
    int* suffix_count = (int*)malloc((numsSize + 1) * sizeof(int));
    suffix_count[numsSize] = 0;
    suffix_count[0] = 0;
    int* prefix_count = (int*)malloc(numsSize * sizeof(int));
    int uniqueNum = 0;
    for(int i = numsSize - 1;i > 0;i--){
        if(seen[nums[i]] == 0){
            seen[nums[i]]++;
            suffix_count[i] = ++uniqueNum;
        } else suffix_count[i] = uniqueNum;
    }

    uniqueNum = 0;
    memset(seen, 0, sizeof(seen));
    
    for(int i = 0;i < numsSize;i++){
        if(seen[nums[i]] == 0){
            seen[nums[i]]++;
            prefix_count[i] = ++uniqueNum;
        } else prefix_count[i] = uniqueNum;
    }

    int* result = (int*)malloc(numsSize * sizeof(int));
    for(int i = 0;i < numsSize;i++){
        result[i] = prefix_count[i] - suffix_count[i + 1];
    }

    *returnSize = numsSize;
    free(prefix_count);
    free(suffix_count);
    return result;
}