#include <stdio.h>
#include <string.h>

int main()
{
    char s[11];
    scanf("%s",s);

    int n = strlen(s);

    for(int i = 0;i < n;i++){
        if(s[i] == 't'){ printf("%d ",i + 1); }
    }

    return 0;
}