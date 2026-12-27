#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main(){
    char s[510];
    scanf("%s",s);
    int n = strlen(s);

    bool result = false;
    int sum = 0;
    for(int i = 0;i < n;i++){
        sum += s[i] - '0';
    }

    if(sum % 3 == 0) { result = true; }
    printf("%d",result);

    return 0;
}