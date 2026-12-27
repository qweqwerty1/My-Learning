#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int* extractOdds(const size_t n,const int* arr,size_t* oddCount);
void mergeOdds(const size_t n, int* arr, const int* odds);
void sort_array(size_t n, int* arr);
bool readSize(size_t *n);
int* readArray(size_t n);

int main()
{
    size_t n;
    if(!readSize(&n)){
        printf("The input is incorrect.\n");
        return -1;
    }
    int* arr = readArray(n);
    if(!arr){
        printf("The input is incorrect.\n");
        return -1;
    }

    printf("The original array is as follows.\n");
    for(size_t i = 0;i < n;i++){
        printf("[%d] ",arr[i]);
    }
    printf("\n");
    sort_array(n,arr);

    printf("The array sorted by odd numbers is as follows.\n");
    for(size_t i = 0;i < n;i++){
        printf("[%d] ",arr[i]);
    }

    free(arr);
    return 0;
}

bool readSize(size_t *n){
    printf("Enter a natural number less than or equal to 100 : ");
    if(scanf("%zu",n) != 1) return false;
    if(*n > 100) return false;
    return true;
}

int* readArray(size_t n){
    int* result = malloc(n * sizeof(int));
    if(result == NULL) return NULL;
    for(size_t i = 0;i < n;i++){
        int param;
        printf("Please enter a positive number less than or equal to 1,000 : ");
        if(scanf("%d",&param) != 1){
            free(result);
            return NULL;
        }
        if(param <= 0 || param > 1000){
            free(result);
            return NULL;
        }
        printf("The %zuth number has been entered.\n",i + 1);
        result[i] = param;
    }

    return result;
}

int compare(const void *a, const void *b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A > B) return 1;
    if(A < B) return -1;
    return 0;
}

int* extractOdds(const size_t n, const int* arr, size_t* oddCount){
    *oddCount = 0;
    for(size_t i = 0;i < n;i++){
        if((arr[i] & 1) == 1) { (*oddCount)++; }
    }
    if((*oddCount) == 0) return NULL;
    int* odds = malloc((*oddCount) * sizeof(int));
    if(odds == NULL) return NULL;
    size_t odds_index = 0;
    for(size_t i = 0;i < n;i++){
        if((arr[i] & 1) == 1) { odds[odds_index++] = arr[i]; }
    }
    return odds;
}

void mergeOdds(const size_t n, int* arr, const int* odds){
    size_t odds_index = 0;
    for(size_t i = 0;i < n;i++){
        if((arr[i] & 1) == 1){
            arr[i] = odds[odds_index++];
        }
    }
}

void sort_array(size_t n, int* arr){
    size_t oddCount;
    int* odds = extractOdds(n, arr, &oddCount);
    if(odds == NULL) return;
    qsort(odds, oddCount, sizeof(int), compare);
    mergeOdds(n,arr, odds);
    free(odds);
}