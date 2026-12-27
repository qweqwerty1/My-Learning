#include <stdio.h>
#include <string.h>

char encryptionWord(char c){
    if(c == ' ') return c;
    int result = c - 'a';
    result = (result + 3) % 26;
    return result + 'a';
}

int main()
{
    char s[201];
    scanf("%[^\n]",s);
    getchar();
    int n = strlen(s);

    for(int i = 0;i < n;i++){
        s[i] = encryptionWord(s[i]);
    }

    printf("%s",s);

    return 0;
}