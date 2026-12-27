int totalHammingDistance(int* nums, int numsSize) {
    int result = 0;

    for(int i = 0;i < 32;i++){
        int onesCount = 0;
        for(int j = 0;j < numsSize;j++){
            if((nums[j] >> i) & 1){
                onesCount++;
            }
            
        }
        int zerosCount = numsSize - onesCount;
        result += onesCount * zerosCount;
    }

    return result;
}