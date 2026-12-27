#include <string.h>

int compareWords(char* a, char* b){
    int an = strlen(a);
    int bn = strlen(b);
    if(an > bn) return 0;

    if(strncmp(a, b, an) != 0){ return 0; }
    if(strncmp(a,b + (bn - an), an) != 0){ return 0; }
    return 1;
}

int countPrefixSuffixPairs(char** words, int wordsSize) {
    int result = 0;
    for(int i = 0;i < wordsSize - 1;i++){
        for(int j = i + 1;j < wordsSize;j++){
            result += compareWords(words[i], words[j]);
        }
    }    
    return result;
}