static inline int MAX(int a, int b){
    return a > b ? a : b;
}

static inline int MIN(int a, int b){
    return a < b ? a : b;
}

int GCD(int a, int b){
    int r;
    while(b != 0){
        r = a % b;
        a = b;
        b = r;
    }

    return a;
}

int findGCD(int* nums, int numsSize) {
    int max_value = 0;
    int min_value = 1001;
    for(int i = 0;i < numsSize;i++){
        max_value = MAX(max_value, nums[i]);
        min_value = MIN(min_value, nums[i]);
    }

    return GCD(max_value, min_value);
}