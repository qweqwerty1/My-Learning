#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d",&n);

    int* array = malloc(n * sizeof(int));
    
    for(int i = 0;i < n;i++){
        scanf("%d",&array[i]);
    }

    for(int i = 0;i < n;i++){
        printf("%d: ",i + 1);
        for(int j = 0;j < n;j++){
            if(i == j) continue;
            if(array[i] > array[j]) { printf("> "); }
            else if(array[i] < array[j]) { printf("< "); }
            else{ printf("= "); }
        }
        printf("\n");
    }

    free(array);
    return 0;
}