int sumDivisibleByK(int* nums, int numsSize, int k) {
    int hash[101] = {0};
    for(int i = 0;i < numsSize;i++){
        hash[nums[i]]++;
    }
    int result = 0;
    for(int i = 0; i < 101;i++){
        if(hash[i] > 0 && hash[i] % k == 0){
            result += hash[i] * i;
        }
    }
    return result;
}