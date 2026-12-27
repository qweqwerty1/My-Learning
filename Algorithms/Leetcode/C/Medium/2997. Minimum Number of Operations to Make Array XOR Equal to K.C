int countSetBits(int n){
    int count = 0;

    while(n != 0){
        n = n & (n - 1);
        count++;
    }

    return count;
}

int minOperations(int* nums, int numsSize, int k) {
    int xorNums = 0;

    for(int i = 0;i < numsSize;i++){
        xorNums ^= nums[i];
    }

    int result = xorNums ^ k;
    result = countSetBits(result);

    return result;
}