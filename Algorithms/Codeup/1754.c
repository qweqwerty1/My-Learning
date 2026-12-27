#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main(){
    char buffer1[101];
    char buffer2[101];

    scanf("%s",buffer1);
    scanf("%s",buffer2);

    size_t buffer1_size = strlen(buffer1);
    size_t buffer2_size = strlen(buffer2);

    if(buffer1_size > buffer2_size){
        printf("%s %s\n",buffer2, buffer1);
    } else if(buffer1_size < buffer2_size){
        printf("%s %s\n",buffer1,buffer2);
    } else{
        int result = strcmp(buffer1, buffer2);
        if(result > 0){
            printf("%s %s\n",buffer2, buffer1);
        } else{
            printf("%s %s\n",buffer1,buffer2);
        }
    }

    return 0;
}