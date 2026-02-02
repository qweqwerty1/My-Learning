#include<stdio.h>

int main() {
    int a, b;
    scanf("%d %d",&a,&b);

    printf("%d ",a/b); //정수(int) 연산이므로 별도의 변환없이 연산 시행
    printf("%.2f",(double)a/b); //문제 조건에 따라 첫 번째 수 실수변환 시행, 자동 형변환 되어 출력 

    return 0;
}