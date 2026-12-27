#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isCovered(int** ranges, int rangesSize, int* rangesColSize, int left, int right) {
    bool buffer[51] = {false};
    for(int i = 0;i < rangesSize;i++){
        int start = ranges[i][0];
        int end = ranges[i][1];

        for(int j = start;j <= end;j++){
            buffer[j] = true;
        }
    }

    for(int i = left;i <= right;i++){
        if(!buffer[i]) { return false; }
    }
    return true;
}