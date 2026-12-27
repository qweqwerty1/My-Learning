#include <string.h>
#include <stdio.h>

int main(){
    char s[1001];
    scanf("%[^\n]",s);
    getchar();

    int n = strlen(s);
    printf("%d\n",n);

    return 0;
}