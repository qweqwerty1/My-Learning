#include <stdio.h>

int maxDistance(int* colors, int colorsSize) {
    int head = colorsSize - 1;
    int tail = 1;
    int target = colors[0];

    while(tail < head){
        if(colors[head] != target){
            return head;
        }
        if(colors[tail] != target){
            return colorsSize - tail - 1;
        } 

        head--;
        tail++;
    }
    return 1;
}