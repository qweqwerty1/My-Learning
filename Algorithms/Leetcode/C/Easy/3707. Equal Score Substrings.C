#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

bool scoreBalance(char* s) {
    int n = strlen(s);
    int all = 0;
    int current_val;

    for(int i = 0;i < n;i++){
        current_val = s[i] - 'a' + 1;  
        all += current_val;
    }

    int left = 0;
    int right = all;


    for(int i = 0;i < n;i++){
        current_val = s[i] - 'a' + 1;    
        left += current_val;
        right -= current_val;
        if(left == right) return true;
        if(left > right) return false;
    }
    return false;
}