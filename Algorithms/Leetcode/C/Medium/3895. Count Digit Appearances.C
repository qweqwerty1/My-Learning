int countDigitOccurrences(int* nums, int numsSize, int digit) {
    int result = 0;

    for(int i = 0;i < numsSize;i++){
        int num = nums[i];

        while(num > 0){
            if(num % 10 == digit){
                result++;
            }
            num /= 10;
        }
    }
    
    return result;
}