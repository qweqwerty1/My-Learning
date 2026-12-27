#include <string.h>

#define MAX(a,b) ((a) > (b) ? (a) : (b))

int findLUSlength(char* a, char* b) {
    if(strcmp(a, b) == 0) return -1;
    
    return MAX(strlen(a), strlen(b));
}