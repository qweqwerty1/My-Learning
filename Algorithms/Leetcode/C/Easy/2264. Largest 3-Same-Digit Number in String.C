#include <string.h>
#include <stdlib.h>

#define MAX(a,b) ((a) > (b) ? (a) : (b))

char* largestGoodInteger(char* num) {
    int n = strlen(num);
    char max_num = -1;

    for(int i = 0;i < n - 2;i++){
        if(num[i] == num[i + 2] && num[i] == num[i + 1]){
            max_num = MAX(max_num, num[i]);
        }
    }

    if(max_num == -1) return "";

    char* result = (char*)malloc(4);
    result[0] = max_num;
    result[1] = max_num;
    result[2] = max_num;
    result[3] = '\0';

    return result;
}