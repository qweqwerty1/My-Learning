#include <stdio.h>

int main() 
{
    int height;
    int weight;
    scanf("%d %d",&height,&weight);

    int obesity_level = weight + 100 - height;
    printf("%d\n",obesity_level);
    if(obesity_level > 0) printf("Obesity");
    return 0;
}