#include <stdlib.h>

int* concatWithReverse(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc(sizeof(int) * numsSize * 2);
    *returnSize = numsSize * 2;
    int left = 0;
    int right = numsSize * 2 - 1;
    while(left < right){
        result[left] = nums[left];
        result[right--] = nums[left++];
    }

    return result;
}