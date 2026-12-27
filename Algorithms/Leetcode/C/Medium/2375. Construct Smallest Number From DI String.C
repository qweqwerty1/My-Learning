#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

void reverseWord(char* s, int n){
    int left = 0;
    int right = n - 1;

    while(left < right){
        char temp = s[left];
        s[left++] = s[right];
        s[right--] = temp;
    }
}

char* smallestNumber(char* pattern) {
    int n = strlen(pattern);
    char* nums = (char*)malloc(sizeof(char) * (n + 2));
    for(int i = 0;i < n + 1;i++){
        nums[i] = i + '0' + 1;
    }
    nums[n + 1] = '\0';

    int start = 0;

    for(int i = 0;i <= n;i++){
        if(i == n || pattern[i] == 'I'){
            reverseWord(nums + start, i - start + 1);
            start = i + 1;
        }
    }

    return nums;
}