#include<stdio.h>

int main()
{
    int max;
    int min;
    scanf("%d %d",&max,&min);
    if(min > max){
        int temp = max;
        max = min;
        min = temp;
    }

    int cnt = 0;
    int sum = 0;
    for(int i = min;i <= max;i++){
        if(i%3 == 0 || i%5 == 0){
            sum += i;
            cnt++;
        }
    }

    printf("sum : %d\n",sum);
    printf("avg : %.1f",sum/(double)cnt);

    return 0;
}