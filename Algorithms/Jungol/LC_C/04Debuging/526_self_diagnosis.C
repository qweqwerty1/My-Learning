#include<stdio.h>

int main() {
    double a;
    double b;

    scanf("%lf %lf",&a,&b);

    printf("%d %d",(int)(a*b),(int)a * (int)b);

    return 0;
}