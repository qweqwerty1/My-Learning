#include<stdio.h>

int main()
{
    int sum = 0;
    int count = 0;
    int n;
    while(1) {
        if(scanf("%d",&n) != 1) break;
        if(n < 0 || n > 100) break;
        sum += n;
        count++;
    }
    
    printf("sum : %d\n",sum);
    printf("avg : %.1f",sum/(double)count);
    return 0;
}