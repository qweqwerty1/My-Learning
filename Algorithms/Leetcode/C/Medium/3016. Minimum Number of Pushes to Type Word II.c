#include <stdlib.h>

int compare(const void* a, const void* b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A < B) return 1;
    if(A > B) return -1;
    return 0;
}

int calculateResult(int* hash){
    int result = 0;
    for(int i = 0;i < 26;i++){
        result += ((i / 8) + 1) * hash[i];
    }
    return result;
}

int minimumPushes(char* word) {
    int hash[26] = {0};
    for(int i = 0; word[i] != '\0' ;i++){
        int target = word[i] - 'a';
        hash[target]++;
    }

    qsort(hash,26,sizeof(int),compare);
    return calculateResult(hash);
}