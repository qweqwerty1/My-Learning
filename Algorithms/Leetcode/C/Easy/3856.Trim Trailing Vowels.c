#include <string.h>
#include <stdbool.h>

static inline bool isVowel(char c){ return c == 'a' || c == 'e' || c == 'o' || c == 'i' || c == 'u'; }

char* trimTrailingVowels(char* s) {
    int n = strlen(s);
    for(int i = n - 1;i >= 0;i--){
        if(isVowel(s[i])){
            s[i] = '\0';
        } else { break; }
    }
    return s;
}