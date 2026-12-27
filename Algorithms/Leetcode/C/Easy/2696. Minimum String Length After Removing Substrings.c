#include <string.h>
#include <stdbool.h>

void processChar(char* stack, char c, int* top){
    if(*top > 0 && ((c == 'B' && stack[*top - 1] == 'A') || (c == 'D' && stack[*top - 1] == 'C'))){
        (*top)--;
    } else{
        stack[(*top)++] = c;
    }
}

int minLength(char* s) {
    char bucket[101] = {0};
    int bucket_size = 0;

    for(int i = 0;s[i] != '\0';i++){
        processChar(bucket, s[i], &bucket_size);
    }

    return bucket_size;
}