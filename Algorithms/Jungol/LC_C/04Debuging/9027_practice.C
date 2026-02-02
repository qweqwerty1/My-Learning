#include<stdio.h>

int main() {
    double a;
    double b;

    scanf("%lf %lf",&a,&b);

    printf("%.0f %d",a+b,(int)a +(int)b);

    return 0;
}