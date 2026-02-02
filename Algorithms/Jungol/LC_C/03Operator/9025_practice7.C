#include<stdio.h>

int main() {
    int a = 0;
    int b = 1;
    int c = 2;

    printf("%d %d %d %d",(a != 0) && (b != 0),(a != 0) || (b != 0),(b != 0) && (c != 0),!a);

    return 0;
}