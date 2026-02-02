#include<stdio.h>

int main() {
    int n;
    scanf("%d",&n);

    printf("%d / 4 = %d\n",n,n/4); // 정수(int)의 나눗셈 형변환(casting) 없이 즉시 수행
    printf("%d / 4.0 = %.2f\n",n,n/4.0); // 실수(float)의 나눗셈 형변환(double)표시를 해도 되나, 연산 내 실수가 있다면 자동 형변환이 이루어짐 즉, 출력 형식만 맞추면 됨
    return 0;
}