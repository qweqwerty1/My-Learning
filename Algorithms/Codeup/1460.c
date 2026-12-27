#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    scanf("%d",&n);
    if(n < 1 || n > 100) return -1;

    for(int i = 0;i < n;i++){
        for(int j = 1;j <= n;j++){
            printf("%d ", n * i + j);
        }
        printf("\n");
    }

    return 0;
}