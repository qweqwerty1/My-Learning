#include <stdio.h>
#include <string.h>

char* reverseByType(char* s) {
    int n = strlen(s);
    char* letterC = (char*)malloc(n + 1);
    char* specialC = (char*)malloc(n + 1);
    char* letterPtr = letterC;
    char* specialPtr = specialC;

    for(int i = n - 1;i >= 0;i--){
        if(0 <= s[i] - 'a' && s[i] - 'a' < 27){
            *letterPtr++ = s[i];
        } else{
            *specialPtr++ = s[i];
        }
    }
    letterPtr = letterC;
    specialPtr = specialC;
    for(int i = 0;i < n;i++){
        if(0 <= s[i] - 'a' && s[i] - 'a' < 27){
            s[i] = *letterPtr++;
        } else{
            s[i] = *specialPtr++;
        }
    }

    free(letterC);
    free(specialC);

    return s;
}