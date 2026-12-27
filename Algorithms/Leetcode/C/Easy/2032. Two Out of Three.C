#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int* twoOutOfThree(int* nums1, int nums1Size, int* nums2, int nums2Size, int* nums3, int nums3Size, int* returnSize) {
    bool seen[101] = {0};
    int dup[101] = {0};
    for(int i = 0;i < nums1Size;i++){
        if(seen[nums1[i]]){
            continue;
        }
        seen[nums1[i]] = true;
        dup[nums1[i]]++;
    }

    memset(seen, 0, sizeof(bool) * 101);
    for(int i = 0;i < nums2Size;i++){
        if(seen[nums2[i]]){
            continue;
        }
        seen[nums2[i]] = true;
        dup[nums2[i]]++;
    }

    memset(seen, 0, sizeof(bool) * 101);
    for(int i = 0;i < nums3Size;i++){
        if(seen[nums3[i]]){
            continue;
        }
        seen[nums3[i]] = true;
        dup[nums3[i]]++;
    }

    *returnSize = 0;
    for(int i = 0;i < 101;i++){
        if(dup[i] > 1){
            (*returnSize)++;
        }
    }

    int* result = (int*)malloc((*returnSize) * sizeof(int));
    int resultIndex = 0;
    for(int i = 0;i < 101;i++){
        if(dup[i] > 1){
            result[resultIndex++] = i;
        }
    }

    return result;
}