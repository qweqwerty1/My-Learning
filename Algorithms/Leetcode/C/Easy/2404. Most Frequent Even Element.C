#include <stdio.h>

int mostFrequentEven(int* nums, int numsSize) {
    int hash[50001] = {0};
    int max_even_index = -1;
    for(int i = 0;i < numsSize;i++){
        if(nums[i] % 2 == 0){
            int index = nums[i] >> 1;
            hash[index]++;
            if(max_even_index < index) max_even_index = index;
        }
    }

    if(max_even_index == -1) return -1;

    int max_freq = 0;
    int result = -1;
    for(int i = 0;i <= max_even_index;i++){
        if(max_freq < hash[i]){
            max_freq = hash[i];
            result = i << 1;
        }
    }
    return result;
}