#include <string.h>

int minimumChairs(char* s) {
    int n = strlen(s);
    int result = 0;
    int count = 0;
    for(int i = 0;i < n;i++){
        if(s[i] == 'E'){
            count++;
            if(count > result){ result = count; }
        } else{
            count--;
        }
    }

    return result;
}