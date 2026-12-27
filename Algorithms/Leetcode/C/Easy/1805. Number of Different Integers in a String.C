#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int numDifferentIntegers(char* word) {
    char** set = (char**)malloc(1000 * sizeof(char*));
    int setlen = 0;
    char* num = (char*)calloc(1001,sizeof(char));
    int numlen = 0;
    int n = strlen(word);
    int result = 0;
    int trigger = 0;

    for(int i = 0;i <= n;i++){
        int compare = -1;
        if(i < n) compare = word[i] - '0';

        if(((0 <= compare) && (compare < 10))){
            num[numlen] = word[i];
            num[++numlen] = '\0';
            trigger = 1;
        } else{
            if(trigger == 1){
                int startindex = 0;
                while(num[startindex] == '0' && num[startindex + 1] != '\0') startindex++;
                char* renum = num + startindex;
                bool isDuplicate = false;
                for(int j = 0;j < setlen;j++){
                    if(strcmp(renum, set[j]) == 0){
                        isDuplicate = true;
                        break;
                    }
                }

                if(!isDuplicate) {
                    set[setlen++] = strdup(renum);
                    result++;
                }
                num[0] = '\0';
                numlen = 0;
                trigger = 0;
                
            }
        }
    }
    return result;
}