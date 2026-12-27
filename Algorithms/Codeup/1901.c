#include <stdio.h>

void printNumber(int current,int target){
    if(current > target){ return; }
    
    printf("%d\n", current);
    printNumber(current + 1, target);

    return;
}

int main(){
    int n;
    scanf("%d",&n);

    printNumber(1, n);

    return 0;
}