#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool isArithmetic(int*,int,int);
bool* checkArithmeticSubarrays(int*,int,int*,int,int*,int,int*);
static inline int MAX(int a, int b) { return a > b ? a : b; }
static inline int MIN(int a, int b) { return a < b ? a : b; }

bool isArithmetic(int* nums,int l,int r){
    int min_num = 100001;
    int max_num = -100001;
    int n = r - l;
    for(int i = l;i <= r;i++){
        min_num = MIN(nums[i], min_num);
        max_num = MAX(nums[i], max_num);
    }
    if((max_num - min_num) % n != 0) return false;
    if((max_num - min_num) == 0) return true;
    int d = (max_num - min_num) / n;
    bool* seen = calloc(((max_num - min_num) / d + 1), sizeof(bool));

    for(int i = l;i <= r;i++){
        if((nums[i] - min_num) % d != 0){
            free(seen);
            return false;
        }
        int index = (nums[i] - min_num) / d;
        if(seen[index]){
            free(seen);
            return false;
        }
        seen[index] = true;
    }

    free(seen);
    return true;
}

bool* checkArithmeticSubarrays(int* nums, int numsSize, int* l, int lSize, int* r, int rSize, int* returnSize) {
    bool* result = malloc(lSize * sizeof(bool));
    *returnSize = lSize;
    for(int i = 0;i < lSize;i++){
        result[i] = isArithmetic(nums, l[i], r[i]);
    }
    return result;
}

