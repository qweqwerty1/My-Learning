#include<stdlib.h>
#include<string.h>

char** divideString(char* s, int k, char fill, int* returnSize) {
    int n = strlen(s);
    int size = (n + k - 1) / k;

    char** result = malloc(size * sizeof(char*));
    *returnSize = size;
    for(int i = 0;i < size;i++){
        char* bucket = malloc((k + 1) * sizeof(char));
        for(int j = 0;j < k;j++){
            int src_idx = k * i + j;
            if(src_idx < n){
                bucket[j] = s[src_idx];
            } else{
                bucket[j] = fill;
            }
        }
        bucket[k] = '\0';
        result[i] = bucket;
    }

    return result;
}   