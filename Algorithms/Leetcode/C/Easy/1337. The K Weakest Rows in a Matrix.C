#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int index;
    int value;
} Element;

int compareValue(const void* a, const void* b){
    Element* elemA = (Element*)a;
    Element* elemB = (Element*)b;
    
    if (elemA->value != elemB-> value){
        return elemA->value - elemB->value;
    }

    return elemA->index - elemB->index;
}

int* kWeakestRows(int** mat, int matSize, int* matColSize, int k, int* returnSize) {
    *returnSize = k;
    Element* array = (Element*)malloc(matSize * sizeof(Element));

    for(int i = 0;i < matSize;i++){
        int temp = 0;
        for(int j = 0;j < matColSize[i];j++){
            if(mat[i][j] == 1) temp++;
        }
        array[i].index = i;
        array[i].value = temp;
    }

    qsort(array, matSize, sizeof(Element), compareValue);
    int* result = (int*)malloc(k * sizeof(int));

    for(int i = 0;i < k;i++){
        result[i] = array[i].index;
    }

    free(array);
    return result;
}