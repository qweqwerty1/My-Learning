#include <stdio.h>
#include <string.h>

void encryptWay1(char* s, char* s2){
    int n = strlen(s);
    int result_size = 0;
    char* result = s2;
    for(int i = 0;i < n;i++){
        result[result_size++] = s[i] + 2;
    }
    result[result_size] = '\0';
    return;
}

void encryptWay2(char* s, char* s2){
    int n = strlen(s);
    int result_size = 0;
    char* result = s2;
    for(int i = 0;i < n;i++){
        result[result_size++] = (s[i] * 7) % 80 + 48;
    }
    result[result_size] = '\0';
    return;
}

int main()
{
    char password[21];
    scanf("%s",password);

    char result1[21];
    encryptWay1(password, result1);
    printf("%s\n", result1);

    char result2[21];
    encryptWay2(password, result2);
    printf("%s\n", result2);

    return 0;
}