#include <stdlib.h>

static inline int MAX(int a, int b){
    return a > b ? a : b;
}

int compare(const void* a, const void* b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A > B) return 1;
    if(A < B) return -1;
    return 0;
}

int minPairSum(int* nums, int numsSize){
    qsort(nums, numsSize, sizeof(int), compare);

    int left = 0;
    int right = numsSize - 1;

    int result = 0;
    while(left < right){
        int sum = nums[left++] + nums[right--];
        result = MAX(result, sum);
    }

    return result;
}