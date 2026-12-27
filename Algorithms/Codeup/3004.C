#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int compare(const void *a, const void *b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A > B) return 1;
    if(A < B) return -1;
    return 0;
}

int main()
{
    int n;
    scanf("%d",&n);

    int* datas = (int*)malloc(n * sizeof(int));
    int data_size = 0;

    for(int i = 0;i < n;i++){
        int data;
        scanf("%d",&data);
        datas[data_size++] = data;
    }

    int* sort_datas = (int*)malloc(n * sizeof(int));
    
    memcpy(sort_datas, datas, n * sizeof(int));
    qsort(sort_datas, n, sizeof(int), compare);

    int* hash = (int*)calloc(500001, sizeof(int));
    for(int i = 0;i < n;i++){
        hash[sort_datas[i]] = i;
    }

    for(int i = 0;i < n;i++){
        printf("%d ",hash[datas[i]]);
    }

    free(hash);
    free(datas);
    free(sort_datas);
    return 0;
}