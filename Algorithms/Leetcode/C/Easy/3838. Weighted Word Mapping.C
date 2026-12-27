#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* mapWordWeights(char** words, int wordsSize, int* weights, int weightsSize) {
    char* result = malloc(wordsSize + 1);
    for(int i = 0;i < wordsSize;i++){
        char* ptr = words[i];
        int ptrLen = strlen(ptr);
        int strWeight = 0;
        for(int j = 0;j < ptrLen;j++){
            strWeight += weights[ptr[j] - 'a'];
        }
        strWeight %= 26;
        result[i] = 'a' + (25 - strWeight);
    }
    result[wordsSize] = '\0';
    return result;
}

int main(){
    char* words[3] = {"abcd", "def", "xyz"};
    int weights[26] = {5,3,12,14,1,2,3,2,10,6,6,9,7,8,7,10,8,9,6,9,9,8,3,7,7,2};
    int wordsSize = 3;
    int weightsSize = 26;
    char* result = mapWordWeights(words, wordsSize, weights, weightsSize);
    printf("%s", result);

    free(result);
}