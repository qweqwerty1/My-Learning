#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool checkLove(char* s){
    return strncmp(s, "love", 4) == 0;
}
int main()
{
    char s[101];
    scanf("%[^\n]",s);
    getchar();

    int n = strlen(s);

    int result = 0;
    int index = 0;

    while(index < n - 3){
        if(s[index] == 'l'){
            if(checkLove(s + index)) { 
                index += 3;
                result++;
            }
        }
        index++;
    }

    printf("%d\n",result);
    return 0;
}