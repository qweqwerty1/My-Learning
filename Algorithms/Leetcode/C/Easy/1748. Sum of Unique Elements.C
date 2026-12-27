int sumOfUnique(int* nums, int numsSize) {
    int hash[101] = {0};
    int result = 0;
    for(int i = 0;i < numsSize;i++){
        hash[nums[i]]++;
    }
    for(int i = 1;i < 101;i++){
        if(hash[i] == 1) {
            result += i;
        }
    }
    return result;
}