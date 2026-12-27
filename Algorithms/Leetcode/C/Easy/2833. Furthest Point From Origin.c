#include <string.h>

inline static int myABS(int a, int b){
    return a > b ? a - b: b - a;
}

int furthestDistanceFromOrigin(char* moves) {
    int count_L = 0;
    int count_R = 0;
    int n = strlen(moves);

    for(int i = 0;i < n;i++){
        if(moves[i] == 'L') { count_L++; }
        else if(moves[i] == 'R') { count_R++; }
    }

    return myABS(count_L, count_R) + (n - count_L - count_R);
}