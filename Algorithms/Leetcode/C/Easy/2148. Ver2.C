int countElements(int* nums, int numsSize) {
    if(numsSize < 3) return 0;
    
    int min = 100001;
    int max = -100001;

    for(int i = 0;i < numsSize;i++){
        if(nums[i] > max) max = nums[i];
        if(nums[i] < min) min = nums[i];
    }

    int result = 0;
    for(int i = 0;i < numsSize;i++){
        if(nums[i] > min && nums[i] < max) result++;
    }

    return result;
}