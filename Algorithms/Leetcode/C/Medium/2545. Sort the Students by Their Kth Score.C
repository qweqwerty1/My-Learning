#include <stdlib.h>

int K;

int compare(const void* a, const void* b){
    int* A = *(int**)a;
    int* B = *(int**)b;

    return -(A[K] - B[K]);
}

int** sortTheStudents(int** score, int scoreSize, int* scoreColSize, int k, int* returnSize, int** returnColumnSizes) {
    K = k;

    qsort(score, scoreSize, sizeof(int*), compare);

    *returnSize = scoreSize;
    *returnColumnSizes = scoreColSize; 

    return score;
}