#include <stdbool.h>

bool uniqueOccurrences(int* arr, int arrSize) {
    int count[2001] = {0};

    for(int i = 0;i < arrSize;i++){
        count[arr[i] + 1000]++;
    }

    bool seen[1001] = {false};

    for(int i = 0;i < 2001; i++){
        int freq = count[i];
        if (freq > 0){
            if(seen[freq]) return false;
        }
        seen[freq] = true;
    }
    return true;
}