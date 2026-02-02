#include<stdio.h>

int main() {
    int a;
    int b;
    int c;

    scanf("%d %d %d",&a,&b,&c);
    printf("%s ",a==b ? "1 0" : "0 1");
    printf("%s", b==c ? "1 0" : "0 1");

    return 0;
}