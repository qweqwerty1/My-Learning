#include <stdbool.h>
#include <string.h>

bool isLowercase(char c){
    int target = c - 'a';
    if(0 <= target && target < 26) return true;
    return false;
}

bool isUppercase(char c){
    int target = c - 'A';
    if(0 <= target && target < 26) return true;
    return false;
}

bool isDigit(char c){
    int target = c - '0';
    if(0 <= target && target < 10) return true;
    return false;
}

bool isSpecial(char c){
    char* specials = "!@#$%^&*()-+";
    if(strchr(specials, c) != NULL) return true;
    return false;
}

bool strongPasswordCheckerII(char* password) {
    int n = strlen(password);
    if(n < 8) return false;

    bool lowercase = false;
    bool uppercase = false;
    bool digit = false;
    bool special = false;

    for(int i = 0;i < n;i++){
        if(!lowercase) lowercase = isLowercase(password[i]);
        if(!uppercase) uppercase = isUppercase(password[i]);
        if(!digit) digit = isDigit(password[i]);
        if(!special) special = isSpecial(password[i]);

        if(i != n - 1 && password[i] == password[i+1]) return false;
    }

    if(lowercase && uppercase && digit && special) return true;
    return false;
}