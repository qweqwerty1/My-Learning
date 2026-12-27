#include <stdbool.h>
#include <stdlib.h>

int compare(const void* a, const void* b){
    int A = *(int*)a;
    int B = *(int*)b;

    return A - B;
}

bool divideArray(int* nums, int numsSize) {
    if((numsSize & 1) == 1) return false;

    qsort(nums,numsSize,sizeof(int),compare);
    for(int i = 1;i < numsSize;i += 2){
        if(nums[i] != nums[i - 1]) return false;
    }

    return true;
}
