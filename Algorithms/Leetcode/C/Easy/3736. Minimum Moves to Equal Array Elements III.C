static inline int Max(int a, int b){
    return a > b ? a : b;
}

int minMoves(int* nums, int numsSize) {
    int sum = 0;
    int maxNum = 0;

    for(int i = 0;i < numsSize;i++){
        sum += nums[i];
        maxNum = Max(maxNum, nums[i]);
    }

    return maxNum * numsSize - sum;
}