#include <stdio.h>

int findDelayedArrivalTime(int arrivalTime, int delayedTime) {
    int result = arrivalTime + delayedTime;
    if(result >= 24) return result - 24;
    else return result;
}