#include<stdio.h>

int main()
{
    int n;
    int count = 0;

    while(1) {
        if(scanf("%d",&n) != 1) break;
        if(n == 0) break;

        if(n%3 == 0 || n%5 == 0) continue;

        count++;
    }
    printf("%d",count);
    return 0;
}