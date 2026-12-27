#include <string.h>

int removePalindromeSub(char* s) {
    int left = 0;
    int right = strlen(s) - 1;

    while(left < right){
        if(s[left++] != s[right--]) { return 2; }
    }
    return 1;
}