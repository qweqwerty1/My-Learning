#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void backtrack(int n, int depth, char* current, char*** result, int* returnSize, int* capacity){
    if(depth == n){
        current[n] = '\0';
        if(*returnSize >= *capacity) {
            *capacity *= 2;
            *result = (char**)realloc(*result, sizeof(char*) * (*capacity));
        }

        (*result)[*returnSize] = (char*)malloc(n+1);
        strcpy((*result)[*returnSize], current);
        (*returnSize)++;
        return;
    }

    current[depth] = '1';
    backtrack(n, depth + 1, current, result, returnSize, capacity);

    if(depth == 0 || current[depth - 1] == '1'){
        current[depth] = '0';
        backtrack(n, depth + 1, current, result, returnSize, capacity);
    }
}

char** validStrings(int n, int* returnSize) {
    int capacity = 16;
    char** result = (char**)malloc(sizeof(char*) * capacity);
    char* current = (char*)malloc(n+1);
    *returnSize = 0;

    backtrack(n, 0, current, &result, returnSize, &capacity);

    free(current);
    return result;
}

int main()
{
    int n;
    printf("write n : ");
    scanf("%d",&n);

    int returnSize = 0;
    char** result = validStrings(n, &returnSize);

    printf("Result count: %d\n", returnSize);
    for (int i = 0; i < returnSize; i++){
        printf("%s ", result[i]);
        free(result[i]);
    }

    free(result);
    return 0;
}