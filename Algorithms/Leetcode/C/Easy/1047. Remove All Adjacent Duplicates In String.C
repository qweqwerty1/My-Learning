#include <stdio.h>
#include <string.h>

char* removeDuplicates(char* s) {
    int n = strlen(s);

    char* result = (char*)malloc(n + 1);
    int resultIndex = 0;

    for(int i = 0;i < n;i++){
        if(resultIndex > 0 && result[resultIndex - 1] == s[i]){
            resultIndex--;
        } else{
            result[resultIndex++] = s[i];
        }
    }

    result[resultIndex] = '\0';

    return result;
}