#include <stdio.h>

int main()
{
    int day;
    scanf("%d",&day);
    if(day % 7 == 0 || day % 7 == 6){ 
        printf("주말\n");
    } else{
        printf("주중\n");
    }

    return 0;
}