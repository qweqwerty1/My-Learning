int semiOrderedPermutation(int* nums, int numsSize) {
    int min = 1;
    int max = numsSize;
    int minPos;
    int maxPos;
    for(int i = 0;i < numsSize;i++){
        if(nums[i] == min){
            minPos = i + 1;
        } 
        if(nums[i] == max){
            maxPos = i + 1;
        }
    }
    int result = minPos > maxPos ? -1 : 0;
    result += (minPos - min) + (max - maxPos);

    return result;
}