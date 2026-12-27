#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void reversePhrase(char* s, int n){
    int left = 0;
    int right = n - 1;
    
    while(left < right){
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

char* reverseWords(char* s) {
    int n = strlen(s);
    int start = 0;

    for(int i = 0;i < n;i++){
        if(s[i] == ' ') {
            reversePhrase(s + start, i - start);
            start = i + 1;
        }
    }

    reversePhrase(s + start, n - start);
    return s;
}