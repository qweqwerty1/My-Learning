#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main()
{
    bool trigger = false;

    char s[101];
    scanf("%s",s);

    int one_result = 0;
    int double_result = 0;
    int n = strlen(s);
    for(int i = 0;i < n;i++){
        char target = (s[i] | 32);
        if(target == 'c'){
            if(!trigger){
                trigger = true;
            } else{
                double_result++;
            }
            one_result++;
        } else{
            trigger = false;
        }
    }

    printf("%d\n%d\n",one_result,double_result);

    return 0;
}