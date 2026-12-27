#include <stdio.h>

int compare_int(const void* a, const void* b){
    const int v1 = *(const int*)a;
    const int v2 = *(const int*)b;

    if (v1 > v2) return 1;
    if (v1 < v2) return -1;
    return 0;
}

int countElements(int* nums, int numsSize) {
    if(numsSize < 3) return 0;
    qsort(nums, numsSize, sizeof(int), compare_int);
    int result = numsSize - 2;
    if(nums[0] == nums[numsSize - 1]){
        return 0;
    }
    if(nums[0] - nums[1] == 0){
        for(int i = 1; nums[i] == nums[1];i++){
            result--;
        }
    }
    if(nums[numsSize - 1] - nums[numsSize - 2] == 0){
        for(int i = numsSize - 2; nums[i] == nums[numsSize - 1];i--){
            result--;
        }
    }
    return result;
}