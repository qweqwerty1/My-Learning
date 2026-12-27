#include <string.h>
#include <stdbool.h>

char convertLower(char c){
    int target = c - 'a';
    if(0 <= target && target < 27) return c;

    return c^32;
}

char convertUpper(char c){
    int target = c - 'A';
    if(0 <= target && target < 27) return c;

    return c^32;
}

void convertWords(char* s, int n){
    if(n == 2){
        s[0] = convertLower(s[0]);
        s[1] = convertLower(s[1]);
        return;
    } else if(n == 1){
        s[0] = convertLower(s[0]);    
        return;
    }

    s[0] = convertUpper(s[0]);
    for(int i = 1;i < n;i++){
        s[i] = convertLower(s[i]);
    }
}

char* capitalizeTitle(char* title) {
    int n = strlen(title);
    int start = 0;

    for(int i = 0;i < n;i++){
        if(i == n-1 || ' ' == title[i]){
            int len = (title[i] == ' ') ? (i - start) : (i - start + 1);
            convertWords(title + start, len);
            start = i + 1;
        }
    }
    return title;
}