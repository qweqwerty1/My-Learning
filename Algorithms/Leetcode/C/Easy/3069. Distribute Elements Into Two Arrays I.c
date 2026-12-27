#include <stdlib.h>
#include <string.h>

int* resultArray(int* nums, int numsSize, int* returnSize) {
    int* arr1 = malloc(numsSize * sizeof(int));
    int* arr2 = malloc(numsSize * sizeof(int));
    int arr1_size = 1, arr2_size = 1;

    arr1[0] = nums[0];
    arr2[0] = nums[1];

    for(int i = 2;i < numsSize;i++){
        if(arr1[arr1_size - 1] > arr2[arr2_size - 1]){
            arr1[arr1_size++] = nums[i];
        } else{
            arr2[arr2_size++] = nums[i];
        }
    }

    memcpy(arr1 + arr1_size,arr2,arr2_size * sizeof(int));
    *returnSize = numsSize;
    free(arr2);
    return arr1;
}