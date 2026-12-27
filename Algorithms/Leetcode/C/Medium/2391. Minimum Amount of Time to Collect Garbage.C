#include<string.h>
#include<stdbool.h>

enum garbageList{
    G,
    P,
    M
};

int garbageCollection(char** garbage, int garbageSize, int* travel, int travelSize) {
    int result = 0;

    int remain[3] = {0};

    for(int i = 0;i < garbageSize;i++){
        int n = strlen(garbage[i]);
        bool hash[3] = {false};
        for(int j = 0;j < n;j++){
            if(garbage[i][j] == 'G'){
                hash[G] = true;
            } else if(garbage[i][j] == 'P'){
                hash[P] = true;
            } else{
                hash[M] = true;
            }
            result += 1;
        }
        if(i != 0){
            if(!hash[G]){
                remain[G] += travel[i - 1]; 
            } else { 
                result += travel [i - 1] + remain[G];
                remain[G] = 0;
            }
            if(!hash[P]){
                remain[P] += travel[i - 1];
            } else {
                result += travel [i - 1] + remain[P];
                remain[P] = 0;
            }
            if(!hash[M]){
                remain[M] += travel[i - 1];
            } else {
                result += travel [i - 1] + remain[M];
                remain[M] = 0;
            }
        }
    }
    return result;
}