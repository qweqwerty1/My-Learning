#include <stdlib.h>
#include <string.h>

char* makeGood(char* s) {
    int n = strlen(s);
    char* stack = (char*)malloc(n + 1);
    stack[0] = s[0];
    int stackLen = 1;

    for(int i = 1;i < n;i++){
        if(stackLen == 0){
            stack[stackLen++] = s[i];
            continue;
        }
        if((s[i] ^ 32) == stack[stackLen - 1]){
            stackLen--;
        } else{
            stack[stackLen++] = s[i];
        }
    }
    stack[stackLen] = '\0';

    return stack;
}