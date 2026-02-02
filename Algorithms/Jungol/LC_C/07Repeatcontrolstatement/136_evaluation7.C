#include<stdio.h>

int main()
{
    size_t n = 0;
    scanf("%d", &n);
    for(int i = 1;i <= 10;i++){
        printf("%d ",i * n);
    }

    return 0;
}