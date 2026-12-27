#include <stdlib.h>
#include <string.h>

int* nextGreaterElement(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    int nge[10001];
    memset(nge, -1, sizeof(int) * 10001);

    int stack[1001] = {0};
    int top = -1;

    for(int i = 0;i < nums2Size;i++){
        int current = nums2[i];

        while(top >= 0 && stack[top] < current){
            nge[stack[top--]] = current;
        }

        stack[++top] = current;
    }

    int* result = malloc(nums1Size * sizeof(int));
    for(int i = 0;i < nums1Size;i++){
        result[i] = nge[nums1[i]];
    }

    *returnSize = nums1Size;
    return result;
}