#include <stdlib.h>
#include <string.h>

typedef struct{
    int val;
    int freq;
} Element;

int compare(const void* a, const void* b){
    Element* e1 = (Element*)a;
    Element* e2 = (Element*)b;

    if(e1->freq != e2->freq){
        return e2->freq - e1->freq;
    }
    return e2->val - e1->val;
}

int sumArray(int* array, int arraySize, int x){
    int hash[51] = {0};

    for(int i = 0;i < arraySize;i++){
        hash[array[i]]++;
    }

    Element elements[51];
    int count = 0;
    for(int i = 0;i < 51;i++){
        if(hash[i] > 0){
            elements[count].val = i;
            elements[count++].freq = hash[i];
        }
    }

    qsort(elements, count, sizeof(Element), compare);

    int result = 0;
    int limit = (count < x) ? count : x;
    for(int i = 0;i < limit; i++){
        result += (elements[i].val * elements[i].freq);
    }

    return result;
}

int* findXSum(int* nums, int numsSize, int k, int x, int* returnSize) {
    *returnSize = numsSize - k + 1;
    int* result = (int*)malloc(sizeof(int) * (*returnSize));
    for(int i = 0;i < (*returnSize);i++){
        result[i] = sumArray(nums + i, k, x);
    }
    return result;
}