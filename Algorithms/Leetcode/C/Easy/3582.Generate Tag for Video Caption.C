#include <string.h>
#include <stdbool.h>

bool isAlpha(char c){
    if('a' <= c && c <= 'z') return true;
    if('A' <= c && c <= 'Z') return true;
    return false;
}

bool isSmall(char c){
    if('a' <= c && c <= 'z') return true;
    return false;
}

char* generateTag(char* caption) {
    int n = strlen(caption);
    char* result = (char*)malloc(n + 2);
    int index = 1;
    result[0] = '#';
    bool blank = false;
    bool alpha;
    bool small;
    for(int i = 0;i < n;i++){
        if(index > 99) break;
        if(caption[i] == ' '){
            blank = true;
            continue;
        }

        alpha = isAlpha(caption[i]);
        if(!alpha) continue;

        small = isSmall(caption[i]);
        if(blank){
            if(small){
                result[index++] = (caption[i] ^ 32);
            } else{
                result[index++] = caption[i];
            }
            blank = false;
        } else{
            if(!small){
                result[index++] = (caption[i] ^ 32);
            } else{
                result[index++] = caption[i];
            }
        }
    }

    if(index > 1){
        small = isSmall(result[1]);
        if(!small) result[1] ^= 32;
    }
    result[index] = '\0';

    return result;
}