#include <string.h>

static inline int MAX(int a, int b){
    return a > b ? a : b;
}

int maxPower(char* s) {
    int n = strlen(s);
    int current_count = 1;
    int result = 1;
    for(int i = 1;i < n;i++){
        if(s[i - 1] == s[i]){
            current_count++;
        } else{
            result = MAX(current_count, result);
            current_count = 1;
        }
    }

    result = MAX(current_count, result);
    return result;
}