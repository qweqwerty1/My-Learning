#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

int minDeletionSize(char** strs, int strsSize) {
    int colSize = strlen(strs[0]);
    int result = 0;

    for(int i = 0;i < colSize;i++){
        for(int j = 1;j < strsSize;j++){
            if(strs[j][i] < strs[j-1][i]){
                result++;
                break;
            }
        }
    }
    return result;
}