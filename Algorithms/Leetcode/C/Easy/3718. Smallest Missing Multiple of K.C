#include <stdlib.h>

int missingMultiple(int* nums, int numsSize, int k) {
    int max_idx = numsSize + 1;

    int* array = (int*)calloc(max_idx + 1, sizeof(int));
    for(int i = 0;i < numsSize;i++){
        if(nums[i] % k == 0){
            int idx = nums[i] / k;
            if(idx <= 0 || idx > max_idx){
                continue;
            }
            array[idx] = 1;
        }
    }

    int result = 0;
    for(int i = 1;i <= max_idx;i++){
        if(array[i] == 0) {
            result = k * i;
            break;
        }
    }
    free(array);

    return result;
}