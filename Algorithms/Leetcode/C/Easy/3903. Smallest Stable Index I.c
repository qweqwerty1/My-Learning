int firstStableIndex(int* nums, int numsSize, int k) {
    int max_array[100] = {0};
    int min_array[100] = {0};

    max_array[0] = nums[0];
    min_array[numsSize - 1] = nums[numsSize - 1];

    for(int i = 1;i < numsSize;i++){
        max_array[i] = max_array[i - 1] < nums[i] ? nums[i] : max_array[i - 1];
        min_array[numsSize - 1 - i] = min_array[numsSize - i] > nums[numsSize - 1 - i] ? nums[numsSize - 1 - i] : min_array[numsSize - i];
    }

    int result = -1;
    for(int i = 0;i < numsSize;i++){
        if(max_array[i] - min_array[i] <= k){
            result = i;
            break;
        }
    }

    return result;
}