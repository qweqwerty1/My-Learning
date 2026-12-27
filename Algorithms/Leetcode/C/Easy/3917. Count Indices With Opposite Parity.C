#include <stdlib.h>

int* countOppositeParity(int* nums, int numsSize, int* returnSize) {
    int odd_count = 0;
    int even_count = 0;
    int* result = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;

    for(int i = numsSize - 1;i >= 0;i--){
        if((nums[i] & 1) == 0){
            result[i] = odd_count;
            even_count++;
        } else{ 
            result[i] = even_count;
            odd_count++; 
        }
    }

    return result;
}