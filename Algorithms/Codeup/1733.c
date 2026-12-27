#include <stdio.h>
#include <string.h>

int main()
{
    char s[11];
    scanf("%s",s);

    int n = strlen(s);
    if(n == 3 && strncmp(s, "IOI", n) == 0){ printf("IOI is the International Olympiad in Informatics.\n"); }
    else{ printf("I don't care.\n"); }

    return 0;
}