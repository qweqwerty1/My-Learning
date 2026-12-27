#include <stdio.h>
#include <stdlib.h>

int calBitwise(int num){
    if(num == 2) return -1;
    if((num & (num + 1)) == 0) return num >> 1;
    int lowest_zero = ~num & (num + 1);
    return num & ~(lowest_zero >> 1);
}

int* minBitwiseArray(int* nums, int numsSize, int* returnSize){
    int* result = malloc(numsSize * sizeof(int));
    for(int i = 0;i < numsSize; i++){
        result[i] = calBitwise(nums[i]);
    }
    *returnSize = numsSize;
    return result;
}

int main()
{
    int numsSize = 4;
    int nums[4] = {2, 3, 5, 7};
    int returnSize = 0;
    int* result = minBitwiseArray(nums, numsSize, &returnSize);
    printf("°á°ú °ª : ");
    for(int i = 0;i < returnSize;i++){
        printf("%d ",result[i]);
    }
    free(result);
    return 0;
}