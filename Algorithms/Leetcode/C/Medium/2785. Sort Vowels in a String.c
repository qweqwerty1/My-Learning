#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

bool isVowel(char c){
    char lower = c | 32;
    return (lower == 'a' || lower == 'e' || lower == 'o' || lower == 'i' || lower == 'u');
}

char* extractVowel(char* s){
    int n = strlen(s);
    char* result = malloc((n+1) * sizeof(char));
    if(result == NULL) return NULL;
    
    int result_size = 0;
    for(int i = 0;i < n;i++){
        if(isVowel(s[i])){
            result[result_size++] = s[i];
        }
    }
    result[result_size] = '\0';
    return result;
}

int compare(const void* a, const void* b){
    char A = *(char*)a;
    char B = *(char*)b;

    return A - B;
}

char* sortVowels(char* s) {
    int n = strlen(s);
    char* vowels = extractVowel(s);
    if(vowels == NULL) return NULL;

    int v_len = strlen(vowels);
    qsort(vowels,v_len,sizeof(char),compare);

    int v_idx = 0;
    for(int i = 0;i < n;i++){
        if(isVowel(s[i])){
            s[i] = vowels[v_idx++];
        }
    }
    free(vowels);
    return s;
}