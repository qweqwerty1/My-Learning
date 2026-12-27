#include <stdlib.h>

int compare(const void *a, const void *b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A > B) return 1;
    else if (A < B) return -1;
    return 0;
}

int maxCoins(int* piles, int pilesSize) {
    qsort(piles,pilesSize,sizeof(int),compare);

    int n = pilesSize/3;
    int i = pilesSize - 2;
    int result = 0;
    while(n > 0){
        result += piles[i];
        i -= 2;
        n--;
    }

    return result;
}