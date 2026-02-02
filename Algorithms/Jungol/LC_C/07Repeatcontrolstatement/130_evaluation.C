#include<stdio.h>

int main() 
{
    const char* REPEAT_SENTENCE = "JUNGOL";
    
    int n;
    scanf("%d",&n);

    for(int i = 0;i < n;i++){
        printf("%s\n",REPEAT_SENTENCE);
    }

    return 0;
}