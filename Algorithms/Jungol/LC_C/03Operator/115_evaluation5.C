#include<stdio.h>
#include<stdlib.h>

typedef struct{
    int height;
    int weight;
} Character;

int main() {
    Character* minsu = (Character*)malloc(sizeof(Character));
    Character* giyeong = (Character*)malloc(sizeof(Character));

    scanf("%d %d",&minsu->height,&minsu->weight);
    scanf("%d %d",&giyeong->height,&giyeong->weight);

    printf("%d",(minsu->height>giyeong->height) && (minsu->weight>giyeong->weight));
    free(minsu);
    free(giyeong);
    return 0;
}