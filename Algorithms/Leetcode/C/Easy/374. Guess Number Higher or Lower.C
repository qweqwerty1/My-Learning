#include <stdio.h>
#include <limits.h>

int guess(int num){
    int pick = 5;
    if(num == pick) return 0;
    else if(num > pick) return -1;
    else return 1;
}

int guessNumber(int n){
    int left = 1;
    int right = n;

    while(left <= right){
        int mid = left + (right - left) / 2;

        int res = guess(mid);

        if(res == 0) return mid;
        else if(res == 1){
            left = mid + 1;
        } else{
            right = mid - 1;
        }
    }
    return -1;
}