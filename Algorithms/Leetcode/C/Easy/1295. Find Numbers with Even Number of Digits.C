#include <stdbool.h>

bool isEven(int n){
    bool result = true;
    while(n > 0){
        n /= 10;
        result ^= 1;
    }

    return result;
}

int findNumbers(int* nums, int numsSize) {
    int result = 0;
    for(int i = 0;i < numsSize;i++){
        result += isEven(nums[i]);
    }

    return result;
}