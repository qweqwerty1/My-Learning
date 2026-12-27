#include <stdio.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))

int minOperations(char* s) {
    int n = strlen(s);
    int diffA = 0;

    for(int i =0;i < n;i++){
        char expected_char_for_A = (i % 2 == 0) ? '0' : '1';
        if(s[i] != expected_char_for_A) diffA++;
    }

    return MIN(diffA, n - diffA);
}