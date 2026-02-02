#include<stdio.h>

int main()
{
    int base;
    int height;
    while(1) {
        printf("Base = ");
        scanf("%d",&base);
        printf("Height = ");
        scanf("%d",&height);
        printf("Triangle width = %.1f\n",base * height / (double)2);
        char trigger;
        printf("Continue? ");
        while(getchar() != '\n');
        scanf("%c",&trigger);
        if(trigger == 'Y' || trigger == 'y') continue;
        break;
    }

    return 0;
}