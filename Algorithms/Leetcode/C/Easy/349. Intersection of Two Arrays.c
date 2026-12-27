#include <stdlib.h>
#include <stdbool.h>

static inline int MIX(int a, int b){ return a > b ? b : a; }

int* intersection(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    int n = MIN(nums1Size, nums2Size);
    int* result = malloc(n * sizeof(int));
    *returnSize = 0;

    bool seen[1001] = {false};
    for(int i = 0;i < nums1Size;i++){
        seen[nums1[i]] = true;
    }

    for(int i = 0;i < nums2Size;i++){
        if(seen[nums2[i]]){
            result[(*returnSize)++] = nums2[i];
            seen[nums2[i]] = false;
        }
    }

    return result;
}