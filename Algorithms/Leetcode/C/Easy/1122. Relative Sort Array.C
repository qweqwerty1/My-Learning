#include <stdlib.h>
#include <string.h>

int hash[1001] = {0};

int compare(const void* a, const void* b){
    int A = *(const int*)a;
    int B = *(const int*)b;

    if(0 < hash[A] && 0 < hash[B]){
        return hash[A] - hash[B];
    } else if(0 < hash[A]){
        return -1;
    } else if(0 < hash[B]){
        return 1;
    } else{
        return A - B;
    }
}

int* relativeSortArray(int* arr1, int arr1Size, int* arr2, int arr2Size, int* returnSize) {
    *returnSize = arr1Size;
    memset(hash, 0, sizeof(hash));
    for(int i = 0;i < arr2Size;i++){
        hash[arr2[i]] = i + 1;
    }
    qsort(arr1, arr1Size, sizeof(int), compare);
    return arr1;
}