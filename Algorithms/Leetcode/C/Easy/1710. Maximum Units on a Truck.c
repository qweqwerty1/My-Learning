#include <stdlib.h>

int compare(const void *a, const void *b){
    int* A = *(int**)a;
    int* B = *(int**)b;

    return B[1] - A[1];
}

int maximumUnits(int** boxTypes, int boxTypesSize, int* boxTypesColSize, int truckSize) {
    qsort(boxTypes, boxTypesSize, sizeof(int*), compare);

    int result = 0;
    for(int i = 0;i < boxTypesSize;i++){
        for(int j = 0;j < boxTypes[i][0];j++){
            truckSize--;
            result += boxTypes[i][1];
            if(truckSize == 0) break;
        }
        if(truckSize == 0) break;
    }

    return result;
}