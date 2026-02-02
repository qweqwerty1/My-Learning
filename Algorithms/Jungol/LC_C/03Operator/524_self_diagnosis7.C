#include<stdio.h>

int main() {
    int a;
    int b;
    scanf("%d %d",&a,&b);

    printf("%d %d",(a*b) != 0,(a+b) != 0);

    return 0;
}