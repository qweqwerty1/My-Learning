#include <string.h>
#include <stdlib.h>

#define MAX(a,b) ((a) > (b) ? (a) : (b))

char* majorityFrequencyGroup(char* s) {
    int n = strlen(s);
    int hash[26] = {0};
    int dup[101] = {0};
    for(int i = 0;i < n;i++){
        hash[s[i] - 'a'] += 1;
    }

    for(int i = 0;i < 26;i++){
        if(hash[i] >= 1){
            dup[hash[i]] += 1;
        }
    }

    int MaxGroupSize = 0;
    for(int i = 0;i < 101;i++){
        MaxGroupSize = MAX(MaxGroupSize, dup[i]);
    }

    int targetFrequency = 0;
    for(int i = 0; i < 26;i++){
        if(dup[hash[i]] == MaxGroupSize){
            targetFrequency = MAX(targetFrequency, hash[i]);
        }
    }

    char* result = (char*)malloc(MaxGroupSize + 1);
    int index = 0;
    for(int i = 0;i < 26;i++){
        if(dup[hash[i]] == MaxGroupSize && hash[i] == targetFrequency){
            char add = i + 'a';
            result[index++] = add;
        }
    }
    result[index] = '\0';

    return result;
}