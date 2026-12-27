#include <stdlib.h>

char convertToAlpha(int n){
    return n + 'A';
}

char* convertToTitle(int columnNumber) {
    int capacity = 0;
    int n = columnNumber;
    while(n > 0){
        n--;
        n /= 26;
        capacity++;
    }

    char* result = (char*)malloc(capacity + 1);
    result[capacity--] = '\0';

    while(columnNumber > 0){
        columnNumber--;
        result[capacity--] = convertToAlpha(columnNumber % 26);
        columnNumber /= 26;
    }

    return result;
}