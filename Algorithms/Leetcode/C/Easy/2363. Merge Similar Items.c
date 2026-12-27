#include<stdlib.h>

int** mergeSimilarItems(int** items1, int items1Size, int* items1ColSize, int** items2, int items2Size, int* items2ColSize, int* returnSize, int** returnColumnSizes) {
    int hash[1001] = {0};
    *returnSize = 0;
    for(int i = 0;i < items1Size;i++){
        if(!hash[items1[i][0]]) { (*returnSize)++; }
        hash[items1[i][0]] += items1[i][1];
    }

    for(int i = 0;i < items2Size;i++){
        if(!hash[items2[i][0]]) { (*returnSize)++; }
        hash[items2[i][0]] += items2[i][1];
    }

    int** result = malloc((*returnSize) * sizeof(int*));
    (*returnColumnSizes) = malloc((*returnSize) * sizeof(int));
    int index = 0;

    for(int i = 0;i < 1001;i++){
        if(hash[i]) {
            int* add_array = malloc(2 * sizeof(int));
            add_array[0] = i;
            add_array[1] = hash[i];
            result[index] = add_array;
            (*returnColumnSizes)[index++] = 2;
        }
    }

    return result;
}