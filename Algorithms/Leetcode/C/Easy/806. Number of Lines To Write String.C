#include <stdio.h>
#include <stdlib.h>

int* numberOfLines(int* widths, int widthsSize, char * s, int* returnSize){
    *returnSize = 2;
    int bucket = 1;
    int currentPixel = 0;
    int* result = (int*)malloc(2 * sizeof(int));

    for(int i = 0;s[i] != '\0';i++){
        int currentWord = s[i] - 'a';
        if(currentPixel + widths[currentWord] > 100){
            bucket++;
            currentPixel = widths[currentWord];
        } else{
            currentPixel += widths[currentWord];
        }
    }

    result[0] = bucket;
    result[1] = currentPixel;

    return result;
}