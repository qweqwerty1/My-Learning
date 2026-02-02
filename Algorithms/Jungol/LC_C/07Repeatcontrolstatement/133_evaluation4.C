#include<stdio.h>

int main()
{
    int n;
    int sum = 0;
    scanf("%d",&n);
    for(int i = 0;i < n;i++){
        int value = 0;
        scanf("%d",&value);
        sum += value;
    }
    printf("%.2f",sum/(double)n);
    return 0;
}