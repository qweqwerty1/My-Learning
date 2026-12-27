#include <stdlib.h>

typedef struct{
    int val;
    int groupSize;
} Element;

int compare(const void* a, const void* b){
    Element* A = (Element*)a;
    Element* B = (Element*)b;

    if(A->groupSize != B->groupSize){
        return A->groupSize - B->groupSize;
    }

    return A->val - B->val;
}

int** groupThePeople(int* groupSizes, int groupSizesSize, int* returnSize, int** returnColumnSizes) {
    int n = groupSizesSize;

    int** result = (int**)malloc(n * sizeof(int*));

    *returnColumnSizes = (int*)malloc(n * sizeof(int));
    *returnSize = 0;

    Element workspace[n];
    for(int i = 0;i < n;i++){
        workspace[i].val = i;
        workspace[i].groupSize = groupSizes[i];
    }

    qsort(workspace, n, sizeof(Element), compare);

    int i = 0;
    while(i < n){
        int currentSize = workspace[i].groupSize;
        (*returnColumnSizes)[*returnSize] = currentSize;
        int* array = (int*)malloc(currentSize * sizeof(int));
        for(int j = 0;j < currentSize;j++){
            array[j] = workspace[i++].val;
        }
        result[(*returnSize)++] = array;
    }

    return result;
}