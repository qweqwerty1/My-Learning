#include <stdio.h>
#include <string.h>

int main(){
    char s1[21];
    char s2[21];
    char s3[21];

    scanf("%s %s %s",s1,s2,s3);
    size_t s1_len = strlen(s1);
    size_t s2_len = strlen(s2);
    size_t s3_len = strlen(s3);

    if(s1[s1_len - 1] == s2[0] && s2[s2_len - 1] == s3[0] && s3[s3_len - 1] == s1[0]){
        printf("good\n");
    } else{
        printf("bad");
    }

    return 0;
}