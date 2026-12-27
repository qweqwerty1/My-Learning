#include <stdlib.h>
#include <stdio.h>
#include <string.h>

static inline int MAX(int a, int b) { return a > b ? a : b; }
static inline int MIN(int a, int b) { return a > b ? b : a; }
static inline int convertToInt(char c) { return c - 'a'; }

int customABS(int a, int b){
    int max_value = MAX(a, b);
    int min_value = MIN(a, b);
    int circling = 26 - max_value;

    int result_a = a > b ? a - b : b - a;
    int result_b = circling + min_value;

    return MIN(result_a, result_b);
}

int minTimeToType(char* word) {
    int n = strlen(word);
    int current_dial = 0;
    int result = 0;
    for(int i = 0;i < n;i++){
        int current_word = convertToInt(word[i]);
        result += customABS(current_dial, current_word) + 1;
        current_dial = current_word;
    }
    return result;
}