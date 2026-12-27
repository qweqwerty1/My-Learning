#include <stdbool.h>
#include <string.h>

static inline int MyABS(int a, int b){
    return a > b ? a - b : b - a;
}

bool isAdjacentDiffAtMostTwo(char* s) {
    for(int i = 1;s[i] != '\0';i++){
        int a = s[i - 1] - '0';
        int b = s[i] - '0';
        if(MyABS(a,b) > 2) return false;
    }
    return true;
}