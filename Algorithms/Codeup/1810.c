#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char* s = malloc(101 * sizeof(char));
    scanf("%s", s);

    int start, end;
    scanf("%d %d",&start,&end);
    start--;
    
    for(int i = start;i < end;i++){
        printf("%c",s[i]);
    }
    printf("\n");

    free(s);
    return 0;
}