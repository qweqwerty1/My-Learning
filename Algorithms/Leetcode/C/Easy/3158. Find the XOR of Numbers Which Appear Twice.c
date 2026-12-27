int duplicateNumbersXOR(int* nums, int numsSize) {
    int hash[51] = {0};
    int result = 0;
    for(int i = 0;i < numsSize;i++){
        int current_value = nums[i];
        hash[current_value]++;
        if(hash[current_value] == 2){
            result ^= current_value;
        }
    }
    return result;
}