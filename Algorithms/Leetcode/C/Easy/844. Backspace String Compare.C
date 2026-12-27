#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

bool backspaceCompare(char* s, char* t) {
    int sLen = strlen(s);
    char* sStack = (char*)malloc(sLen + 1);
    int sIndex = 0;

    for(int i = 0;i < sLen;i++){
        if(s[i] == '#'){
            if(sIndex > 0) sIndex--;
            continue;
        } 
        sStack[sIndex++] = s[i];
    }
    sStack[sIndex] = '\0';

    int tLen = strlen(t);
    char* tStack = (char*)malloc(tLen + 1);
    int tIndex = 0;

    for(int i = 0;i < tLen;i++){
        if(t[i] == '#'){
            if(tIndex > 0) tIndex--;
            continue;
        }
        tStack[tIndex++] = t[i];
    }
    tStack[tIndex] = '\0';

    bool result = (strcmp(sStack, tStack) == 0);

    free(sStack);
    free(tStack);

    return result;
}