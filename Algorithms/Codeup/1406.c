#include <stdio.h>
#include <string.h>

int main()
{
    char s[16];
    scanf("%s",s);

    if(strcmp("love", s) == 0) { printf("I love you.\n"); }

    return 0;
}