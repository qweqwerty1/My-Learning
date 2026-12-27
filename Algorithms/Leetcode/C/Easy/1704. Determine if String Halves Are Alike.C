#include <stdbool.h>
#include <string.h>

bool isVowels(char c){
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || (c^32) == 'a' || (c^32) == 'e' || (c^32) == 'i' || (c^32) == 'o' || (c^32) == 'u';
}

bool halvesAreAlike(char* s) {
    int n = strlen(s);
    int half_n = n/2;

    int before_count = 0;
    int after_count = 0;

    for(int i = 0;i < half_n;i++){
        before_count += isVowels(s[i]);
        after_count += isVowels(s[i + half_n]);
    }

    return before_count == after_count;
}