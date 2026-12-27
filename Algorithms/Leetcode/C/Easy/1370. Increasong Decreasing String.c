#include <string.h>
#include <stdlib.h>

char* sortString(char* s) {
    int n = strlen(s);
    int appended = 0;
    int hash[26] = {0};

    char* result = malloc((n + 1) * sizeof(char));

    for(int i = 0;i < n;i++){
        hash[s[i] - 'a']++;
    }

    while(appended < n){
        for(int i = 0;i < 26;i++){
            if(hash[i]){
                result[appended++] = i + 'a';
                hash[i]--;
            }
        }

        for(int i = 25;i >= 0;i--){
            if(hash[i]){
                result[appended++] = i + 'a';
                hash[i]--;
            }
        }
    }

    result[appended] = '\0';
    return result;
}