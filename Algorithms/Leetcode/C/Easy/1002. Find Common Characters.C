#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** commonChars(char** words, int wordsSize, int* returnSize) {
    int resultSeen[27] = {0};
    int currentSeen[27] = {0};
    for(int i = 0;i < wordsSize;i++){
        int wordSize = strlen(words[i]);
        char* ptr = words[i];
        for(int j = 0;j < wordSize;j++){
            currentSeen[ptr[j] - 'a'] += 1;
        }

        if(i == 0){
            memcpy(resultSeen, currentSeen, sizeof(currentSeen));
            memset(currentSeen, 0, sizeof(currentSeen));
            continue;
        }

        for(int j = 0;j < 27; j++){
            if(resultSeen[j] != 0 && resultSeen[j] > currentSeen[j]){
                resultSeen[j] = currentSeen[j];
            }
        }
        memset(currentSeen, 0, sizeof(currentSeen));
    } 
    
    char** result = (char**)malloc(100 * sizeof(char*));
    int resultIndex = 0;
    for(int i = 0;i < 27;i++){
        if(resultSeen[i] > 0){
            for(int j = 0;j < resultSeen[i];j++){
                char* buffer = (char*)malloc(2);
                buffer[0] = i + 'a';
                buffer[1] = '\0';
                result[resultIndex++] = buffer;
            }
        }
    }

    *returnSize = resultIndex;

    return result;
}