#include <stdio.h>
#include <string.h>

char* removeDigit(char* number, char digit) {
    int n = strlen(number);
    int targetIndex = -1;
    for(int i = 0;i < n;i++){
        if(number[i] == digit){
            targetIndex = i;
            if(i + 1 < n && number[i+1]>number[i]) break;
        }
    }

    memmove(&number[targetIndex], &number[targetIndex+1], n - targetIndex);
    return number;
}