#include <stdio.h>
#include <string.h>

int reverseNumber(int n){
    int nd = n;
    int d = 1;
    while(nd > 0){
        d *= 10;
        nd /= 10;
    }
    d /= 10;

    int result = 0;
    while(n > 0){
        result += d * (n % 10);
        d /= 10; 
        n /= 10;
    }

    return result;
}

int main()
{
    int n;
    scanf("%d", &n);

    int reverse_n = reverseNumber(n);

    int result = n + reverse_n;

    if(result == reverseNumber(result)) { printf("YES\n"); }
    else { printf("NO\n"); }

    return 0;
}