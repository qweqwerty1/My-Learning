#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

char* destCity(char*** paths, int pathsSize, int* pathsColSize) {
    char** departure = (char**)malloc(pathsSize * sizeof(char*));
    char** destination = (char**)malloc(pathsSize * sizeof(char*));

    for(int i = 0;i < pathsSize;i++){
        departure[i] = paths[i][0];
        destination[i] = paths[i][1];
    }

    char* result = NULL;
    for(int i = 0;i < pathsSize;i++){
        bool notIsolated = false;
        for(int j = 0;j < pathsSize;j++){
            if(strcmp(destination[i], departure[j]) == 0){
                notIsolated = true;
                break;
            }
        }
        if(!notIsolated){
            result = destination[i];
            break;
        }
    }

    free(departure);
    free(destination);
    return result;
}