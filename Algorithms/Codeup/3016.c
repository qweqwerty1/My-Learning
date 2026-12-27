#include <stdio.h>
#include <stdlib.h>

typedef struct StudentStatus{
    char name[11];
    int score[3];
    int rank[3];
} StudentStatus;

void rankUpdate(StudentStatus* data,int data_size){
    for(int c = 0;c < 3;c++){
        int rank[101] = {0};
        int current_score[101] = {0};
        for(int i = 0;i < data_size;i++){
            current_score[data[i].score[c]]++;
        }

        int current_rank = 1;
        for(int i = 100;i >= 0;i--){
            if(current_score[i]){
                rank[i] = current_rank;
                current_rank += current_score[i];
            }
        }

        for(int i = 0;i < data_size;i++){
            data[i].rank[c] = rank[data[i].score[c]];
        }
    }
}

void printFirstRank(const StudentStatus* data,int data_size){
    for(int i = 0;i < data_size;i++){
        if(data[i].rank[0] == 1){
            printf("%s %d %d\n",data[i].name,data[i].rank[1],data[i].rank[2]);
        }
    }
}

int main()
{
    int n;
    scanf("%d",&n);

    StudentStatus *data = malloc(n * sizeof(StudentStatus));
    for(int i = 0;i < n;i++){
        scanf("%s %d %d %d",data[i].name,&data[i].score[0],&data[i].score[1],&data[i].score[2]);
    }

    rankUpdate(data, n);
    printFirstRank(data,n);

    free(data);
    return 0;
}