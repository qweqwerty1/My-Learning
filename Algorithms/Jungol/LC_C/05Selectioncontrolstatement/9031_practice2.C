#include <stdio.h>

void print_message(int a, int b)
{
    printf("입력받은 수 중 큰 수는 %d이고 작은 수는 %d입니다.",a,b);
}

int main() 
{
    int a;
    int b;

    scanf("%d %d",&a,&b);
    if(a > b) print_message(a,b);
    else print_message(b,a);

    return 0;
}

