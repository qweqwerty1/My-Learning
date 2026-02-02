#include<stdio.h>

int main()
{
    int odd = 0;
    int even = 0;
    int n;
    while(1) {
        scanf("%d",&n);
        if(n == 0) break;
        if(n % 2 == 0) even++;
        else odd++;
    }

    printf("odd : %d\n",odd);
    printf("even : %d",even);
    return 0;
}