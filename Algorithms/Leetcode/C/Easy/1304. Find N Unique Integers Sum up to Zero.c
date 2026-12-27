#include <stdlib.h>

int* sumZero(int n, int* returnSize) {
    int* result = malloc(n * sizeof(int));
    int current_num = 1;
    for(int i = 0;i < n - 1;i += 2){
        result[i] = current_num;
        result[i+1] = -current_num;
        current_num++;
    }
    if(n % 2 != 0){result[n - 1] = 0;}
    *returnSize = n;
    return result;
}