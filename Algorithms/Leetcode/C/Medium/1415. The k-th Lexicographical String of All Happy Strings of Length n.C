#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

char* getHappyString(int n, int k) {
    int totalGroup = 1 << (n-1);
    if(k > 3 * totalGroup) return "";

    char* result = (char*)malloc((n + 1) * sizeof(char));
    result[n] = '\0';

    k--;

    result[0] = 'a' + (k / totalGroup);
    k %= totalGroup;

    for(int i = 1;i < n;i++){
        totalGroup >>= 1;

        char candidates[2];
        int idx = 0;
        for(char c = 'a';c <= 'c';c++){
            if(result[i - 1] != c){
                candidates[idx++] = c;
            }
        }

        result[i] = candidates[k / totalGroup];
        k %= totalGroup;
    }

    return result;
}