#include <string.h>

void convertWords(char* s, int k){
    int left = 0;
    int right = k - 1;
    while(left < right){
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

char* reverseStr(char* s, int k) {
    int offset = 2 * k;
    int n = strlen(s);
    
    for(int i = 0;i < n;i += offset){
        if(n - i  < k){
            convertWords2(s + i, n - i);
        } else{
            convertWords(s + i, k);
        }
    }
    return s;
}