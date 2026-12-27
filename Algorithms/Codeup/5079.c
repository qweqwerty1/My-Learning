#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* countingVotes(char* votes){
    int n = strlen(votes);
    int a_count = 0;
    int b_count = 0;
    for(int i = 0;i < n;i++){
        if(votes[i] == 'A') { a_count++; }
        else { b_count++; }
    }

    if(a_count == b_count) return "Tie";
    return a_count > b_count ? "A" : "B";
}

int main()
{
    int v;
    scanf("%d",&v);

    char* votes = malloc((v + 1) * sizeof(char));
    
    scanf("%s",votes);
    
    printf("%s",countingVotes(votes));

    free(votes);
    return 0;
}