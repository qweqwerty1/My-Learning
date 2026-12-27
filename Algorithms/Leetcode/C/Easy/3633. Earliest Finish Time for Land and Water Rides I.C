#include <stdio.h>

int earliestFinishTime(int* landStartTime, int landStartTimeSize, int* landDuration, int landDurationSize, int* waterStartTime, int waterStartTimeSize, int* waterDuration, int waterDurationSize) {
    int currentT = 0;
    int result = 10000;
    for(int i = 0; i < landDurationSize; i++){
        for(int j = 0; j < waterDurationSize; j++){
            if(landStartTime[i] < waterStartTime[j]){
                currentT = landStartTime[i] + landDuration[i];
                if(currentT < waterStartTime[j]){
                    currentT = waterStartTime[j];
                }
                currentT += waterDuration[j];
            } else{
                currentT = waterStartTime[j] + waterDuration[j];
                if(currentT < landStartTime[i]){
                    currentT = landStartTime[i];
                }
                currentT += landDuration[i];
            }
            if(result > currentT) result = currentT;
        }
        return result;
    }
}