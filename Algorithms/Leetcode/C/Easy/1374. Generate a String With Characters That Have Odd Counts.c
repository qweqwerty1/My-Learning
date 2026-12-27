#include <string.h>
#include <stdlib.h>

char* generateTheString(int n) {
    char* result = malloc((n + 1) * sizeof(char));
    memset(result, 'a', n);

    if(n % 2 == 0) { result[n-1] = 'b'; }
    result[n] = '\0';

    return result;
}