#include<stdio.h>

int main() {
    int x;
    int y;
    scanf("%d %d",&x,&y);
    x += 5;
    y *= 2;
    printf("width = %d\n",x);
    printf("length = %d\n",y);
    printf("area = %d\n",x*y);

    return 0;
}