int maximumStrongPairXor(int* nums, int numsSize) {
    int result = 0;

    for(int i = 0;i < numsSize;i++){
        int x = nums[i];
        for(int j = i + 1;j < numsSize;j++){
            int y = nums[j];
            if(y <= 2 * x && x <= 2 * y){
                result = result > (x ^ y) ? result : (x ^ y);
            }
        }
    }

    return result;
}