#include <stdlib.h>
#include <stdio.h>

typedef struct StudentStatus{
    int primary_key;
    char name[100];
    int score;
} StudentStatus;

int compare(const void *a, const void *b){
    StudentStatus* A = (StudentStatus*)a;
    StudentStatus* B = (StudentStatus*)b;

    if(A->score > B->score) { return -1; }
    if(A->score < B->score) { return 1; }

    return A->primary_key - B->primary_key;
}

int main()
{
    int n, m;
    scanf("%d %d",&n,&m);

    StudentStatus* database = (StudentStatus*)malloc(n * sizeof(StudentStatus));

    for(int i = 0;i < n;i++){
        scanf("%s %d",database[i].name,&database[i].score);
        database[i].primary_key = i;        
    }

    qsort(database, n, sizeof(StudentStatus), compare);

    for(int i = 0;i < m;i++){
        printf("%s\n",database[i].name);
    }

    free(database);
    return 0;
}