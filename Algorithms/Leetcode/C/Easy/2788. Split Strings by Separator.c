#include <stdlib.h>
#include <string.h>

#define vec_push(v , x) do { \
    if(v.len >= v.cap){ \
        v.cap = v.cap ? 2 * v.cap : 1;\
        v.ptr = realloc(v.ptr, v.cap * sizeof(*v.ptr));\
    } \
    v.ptr[v.len++] = x; \
} while(0)

int mempos(const char* str, char chr, size_t len){
    char* ptr = memchr(str, chr, len);
    return (ptr != NULL) ? ptr - str : len;
}

char** splitWordsBySeparator(char** words, int wordsSize, char separator, int* returnSize) {
    struct { int len; int cap; char** ptr; } ret = {0};
    for(int i = 0;i < wordsSize;i++){
        int n = strlen(words[i]);
        int j = 0;
        while(j < n){
            int m = mempos(words[i] + j, separator, n - j);
            words[i][m + j] = '\0';
            if(m > 0){
                vec_push(ret, words[i] + j);
            }
            j += m + 1;
        }
    }
    *returnSize = ret.len;
    return ret.ptr;
}