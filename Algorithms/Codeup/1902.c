#include <stdio.h>

void printNumber(int current,int target){
    if(current > target){ return; }
    
    printNumber(current + 1, target);
    printf("%d\n", current);

    return;
}

int main(){
    int n;
    scanf("%d",&n);

    printNumber(1, n);

    return 0;
}