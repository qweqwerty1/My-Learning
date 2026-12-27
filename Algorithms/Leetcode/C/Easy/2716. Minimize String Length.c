#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

int minimizedStringLength(char* s) {
    int n = strlen(s);
    bool seen[26] = {false};
    int result = 0;
    for(int i = 0;i < n;i++){
        int current_alpha = s[i] - 'a';
        if(!seen[current_alpha]){
            seen[current_alpha] = true;
            result++;
        }
    }

    return result;
}