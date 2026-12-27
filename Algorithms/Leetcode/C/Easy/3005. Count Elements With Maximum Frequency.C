static inline int MAX(int a, int b){
    return a > b ? a : b;
}

int maxFrequencyElements(int* nums, int numsSize) {
    int hash[101] = {0};
    int maxFreq = 0;
    
    for(int i = 0;i < numsSize;i++){
        hash[nums[i]]++;
        maxFreq = MAX(maxFreq, hash[nums[i]]);
    }

    int count = 0;
    for(int i = 0;i < 101;i++){
        if(hash[i] == maxFreq){
            count++;
        }
    }

    return count * maxFreq;
}