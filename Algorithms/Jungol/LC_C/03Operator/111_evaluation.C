#include<stdio.h>

int main() {
    int korean;
    int english;
    int math;
    int computer;

    scanf("%d %d %d %d",&korean,&english,&math,&computer);
    printf("sum %d\n",korean+math+computer+english);
    printf("avg %d\n",(korean+math+computer+english)/4);

    return 0;
}