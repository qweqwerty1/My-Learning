#include <stdbool.h>

int sumCounts(int* nums, int numsSize) {
    int result = 0;

    for(int i = 0;i < numsSize;i++){
        bool seen[101] = {false};
        int distCount = 0;
        for(int j = i;j < numsSize;j++){
            if(!seen[nums[j]]){
                distCount++;
                seen[nums[j]] = true;
            }
            result += (distCount * distCount);
        }
    }

    return result;
}