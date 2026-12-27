int* sortArrayByParity(int* nums, int numsSize, int* returnSize) {
    int left = 0;
    int right = numsSize- 1;

    while(left < right){
        if((nums[left] & 1) == 0) { left++; }
        else if((nums[right] & 1) == 1) { right--; }
        else{
            int temp = nums[left];
            nums[left++] = nums[right];
            nums[right--] = temp;
        }
    }

    *returnSize = numsSize;
    return nums;
}