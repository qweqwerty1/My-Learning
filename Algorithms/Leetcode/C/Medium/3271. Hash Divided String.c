#include <string.h>
#include <stdlib.h>

char calculateSubstr(char* s, int k){
    int result = 0;

    for(int i = 0;i < k;i++){
        result += s[i] - 'a';
    }

    return (result % 26) + 'a';
}

char* stringHash(char* s, int k) {
    int n = strlen(s);
    char* result = malloc(((n/k) + 1)* sizeof(char));
    if(result == NULL) return NULL;
    int result_size = 0;

    for(int i = 0;i < n;i += k){
        result[result_size++] = calculateSubstr(s + i, k);
    }

    result[result_size] = '\0';
    return result;
}