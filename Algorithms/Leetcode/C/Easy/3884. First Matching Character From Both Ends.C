#include <string.h>

int firstMatchingIndex(char* s) {
    int n = strlen(s);
    int left = 0;
    int right = n - 1;

    while(left <= right){
        if(s[left] == s[right]) return left;
        left++;
        right--;
    }

    return -1;
}