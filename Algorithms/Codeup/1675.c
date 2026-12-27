#include <stdio.h>
#include <string.h>

char decryptionWord(char c){
    if(c == ' ') return c;
    int result = c - 'a';
    if (result >= 3) { result -= 3; }
    else { result = 23 + result;}
    return result + 'a';
}

int main()
{
    char s[201];
    scanf("%[^\n]",s);
    getchar();
    int n = strlen(s);

    for(int i = 0;i < n;i++){
        s[i] = decryptionWord(s[i]);
    }

    printf("%s",s);

    return 0;
}