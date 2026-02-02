#include<stdio.h>

int main()
{
    int a;
    int b;
    scanf("%d %d",&a,&b);

    int max;
    int min;
    if(a > b){
        max = a;
        min = b;
    } else {
        max = b;
        min = a;
    }

    for(int i = min;i <= max;i++){
        printf("%d ",i);
    }

    return 0;
}