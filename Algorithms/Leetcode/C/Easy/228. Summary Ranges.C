#include <stdlib.h>
#include <string.h>

char* createCharArray(int a, int count){
    if(!count){
        int length = snprintf(NULL, 0, "%d", a);
        char* result_else = (char*)malloc(length + 1);
        snprintf(result_else, length + 1, "%d", a);

        return result_else;
    }
    int total_length = snprintf(NULL, 0, "%d->%d", a, a + count);
    char* result = (char*)malloc(total_length + 1);
    snprintf(result, total_length + 1, "%d->%d", a, a + count);

    return result;
}

char** summaryRanges(int* nums, int numsSize, int* returnSize) {
    *returnSize = 0;
    if(numsSize == 0) return NULL;
    char** result = (char**)malloc(20 * sizeof(char*));
    int startNum = nums[0];
    int count = 0;
    for(int i = 1;i < numsSize; i++){
        if(nums[i - 1] + 1 != nums[i]){
            result[(*returnSize)++] = createCharArray(startNum, count);
            count = 0;
            startNum = nums[i];    
        } else { count++; continue; }
    }
    result[(*returnSize)++] = createCharArray(startNum, count);

    return result;
}