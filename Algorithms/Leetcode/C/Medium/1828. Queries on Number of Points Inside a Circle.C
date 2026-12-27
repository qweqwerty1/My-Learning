#include <stdlib.h>
#include <stdbool.h>

bool isInCircle(int* circle, int* points){
    int dx = circle[0] - points[0];
    int dy = circle[1] - points[1];
    int r = circle[2];

    return (dx * dx + dy * dy) <= (r * r);
}

int* countPoints(int** points, int pointsSize, int* pointsColSize, int** queries, int queriesSize, int* queriesColSize, int* returnSize) {
    int* result = (int*)malloc(queriesSize * sizeof(int));
    *returnSize = 0;


    for(int i = 0;i < queriesSize;i++){
        int count = 0;
        for(int j = 0;j < pointsSize;j++){
            count += isInCircle(queries[i], points[j]);
        }
        result[(*returnSize)++] = count;
    }

    return result;
}