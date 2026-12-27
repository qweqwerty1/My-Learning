#include <stdlib.h>

int searchTarget(int* array,int n,int target){
    for(int i = 0;i < n;i++){
        if(array[i] == target) { return i; }
    }
    return -1;
}

int swapArray(int* array,int n,int target){
    int count = 0;
    for(int i = target;i > 0;i--){
        int temp = array[i];
        array[i] = array[i - 1];
        array[i - 1] = temp;
        count++;
    }
    return count;
}

int* processQueries(int* queries, int queriesSize, int m, int* returnSize) {
    int* result = (int*)malloc(sizeof(int) * queriesSize);
    *returnSize = queriesSize;
    int* P = (int*)malloc(sizeof(int) * m);
    for(int i = 0;i < m;i++){
        P[i] = i + 1;
    }

    for(int i = 0;i < queriesSize;i++){
        int targetIndex = searchTarget(P, m, queries[i]);
        result[i] = targetIndex;
        swapArray(P,m,targetIndex);
    }

    free(P);
    return result;
}