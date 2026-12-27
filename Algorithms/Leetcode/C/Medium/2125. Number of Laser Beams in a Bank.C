#include <string.h>

int countLasers(char* s, int colSize){
    int result = 0;
    for(int i = 0;i < colSize;i++){
        if(s[i] == '1') { result++; }
    }
    return result;
}

int numberOfBeams(char** bank, int bankSize) {
    int colSize = strlen(bank[0]);
    int result = 0;
    int countBefore = 0;
    for(int i = 0;i < bankSize;i++){
        int currentLasers = countLasers(bank[i], colSize);
        if(currentLasers){
            result += countBefore * currentLasers;
            countBefore = currentLasers;
        }
    }

    return result;
}