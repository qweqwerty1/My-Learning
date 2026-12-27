#include <stdbool.h>

static inline bool isUpper(char c){
    int target = c - 'A';
    return target >= 0 && target < 26;
}

static inline bool isLower(char c){
    int target = c - 'a';
    return target >= 0 && target < 26;
}

int numberOfSpecialChars(char* word) {
    bool lower[26] = {false};
    bool upper[26] = {false};
    
    for(int i = 0;word[i] != '\0';i++){
        if(isUpper(word[i])){
            upper[word[i] - 'A'] = true;
        } else if(isLower(word[i])){
            lower[word[i] - 'a'] = true;
        }
    }

    int result = 0;
    for(int i = 0;i < 26;i++){
        if(lower[i] && upper[i]) { result++; }
    }

    return result;
}