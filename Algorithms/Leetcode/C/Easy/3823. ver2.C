#include <string.h>
#include <stdio.h>
#include <ctype.h>

void swap(char* a, char* b){
    char temp = *a;
    *a = *b;
    *b = temp;
}

char* reverseByType(char* s){
    int n = strlen(s);
    int left, right;

    left = 0;
    right = n - 1;
    while(left < right){
        while(left < right && !islower(s[left])) left++;
        while(left < right && !islower(s[right])) right--;

        if(left < right){
            swap(&s[left], &s[right]);
            left++;
            right--;
        }
    }
    left = 0;
    right = n - 1;
    while(left < right){
        while(left < right && islower(s[left])) left++;
        while(left < right && islower(s[right])) right--;

        if(left < right){
            swap(&s[left], &s[right]);
            left++;
            right--;
        }
    }

    return s;
}