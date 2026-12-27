#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int minMaxDifference(int num) {
    char buffer[15];
    sprintf(buffer, "%d", num);
    
    char maxStr[15], minStr[15];
    strcpy(maxStr, buffer);
    strcpy(minStr, buffer);

    char maxTarget = buffer[0];
    char minTarget = buffer[0];

    for(int i = 0;buffer[i] != '\0';i++){
        if(buffer[i] != '9'){
            maxTarget = buffer[i];
            break;
        }
    }

    for(int i = 0;buffer[i] != '\0';i++){
        if(buffer[i] == maxTarget) maxStr[i] = '9';
        if(buffer[i] == minTarget) minStr[i] = '0';
    }

    return atoi(maxStr) - atoi(minStr);
}   