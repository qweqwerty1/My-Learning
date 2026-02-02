#include<stdio.h>

int main() {
    int a;
    int b;
    int c;

    scanf("%d %d %d",&a,&b,&c);

    printf("%d ",(a>b) && (a>c));
    printf("%d",(a==b) && (a==c));

    return 0;
}