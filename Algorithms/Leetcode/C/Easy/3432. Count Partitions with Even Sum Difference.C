#include <stdio.h>

int countPartitions(int* nums, int numsSize) {
    int total_parity = 0;
    for(int i = 0;i < numsSize;i++){
        total_parity ^= (nums[i] & 1);
    }
    return total_parity ? 0 : numsSize - 1;
}

int main()
{
    int numsSize = 5;
    int nums[5] = {10,10,3,7,6};
    int result = countPartitions(nums,numsSize);
    printf("result : %d\n",result);
}