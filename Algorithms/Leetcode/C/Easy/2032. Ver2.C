int* twoOutOfThree(int* nums1, int nums1Size, int* nums2, int nums2Size, int* nums3, int nums3Size, int* returnSize) {
    int hash[101] = {0};

    for(int i = 0;i < nums1Size;i++) hash[nums1[i]] |= 1;
    for(int i = 0;i < nums2Size;i++) hash[nums2[i]] |= 2;
    for(int i = 0;i < nums3Size;i++) hash[nums3[i]] |= 4;

    int temp[101] = {0};
    *returnSize = 0;

    for(int i = 0;i < 101;i++){
        if((hash[i] & (hash[i] - 1)) != 0){
            temp[(*returnSize)++] = i;
        }
    }

    int* result = (int*)malloc((*returnSize) * sizeof(int));
    for(int i = 0;i < *returnSize;i++){
        result[i] = temp[i];
    }

    return result;
}