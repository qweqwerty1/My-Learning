#include <stdio.h>
#include <stdbool.h>
#include <string.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

bool isAlpha(char* s){
    int n = strlen(s);
    for(int i = 0;i < n;i++){
        int target = s[i] - 'a';
        if(target >= 0 && target < 26) return true;
    }
    return false;
}

int maximumValue(char** strs, int strsSize) {
    int result = 0;
    for(int i = 0;i < strsSize;i++){
        if(isAlpha(strs[i])){
            int len = strlen(strs[i]);
            result = MAX(result, len);
        } else{
            int val = atoi(strs[i]);
            result = MAX(result, val);
        }
    }
    return result;
}