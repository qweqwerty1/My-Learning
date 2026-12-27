#include <stdlib.h>
#include <stdbool.h>

void insertValue(bool* hash,int* returnSize, int current_index, int k, int numsSize){
    int start = current_index - k >= 0 ? current_index - k : 0;
    int end = current_index + k < numsSize ? current_index + k : numsSize - 1;

    for(int i = start;i <= end;i++){
        if(!hash[i]){
            hash[i] = true;
            (*returnSize)++;
        }
    }
}

int* findKDistantIndices(int* nums, int numsSize, int key, int k, int* returnSize) {
    bool hash[1001] = {0};
    *returnSize = 0;

    for(int i = 0;i < numsSize;i++){
        if(nums[i] == key){
            insertValue(hash, returnSize, i, k, numsSize);
        }
    }

    int* result = malloc((*returnSize) * sizeof(int));
    int index = 0;

    for(int i = 0;i < 1001;i++){
        if(hash[i]){
            result[index++] = i;
        }
    }

    return result;
}