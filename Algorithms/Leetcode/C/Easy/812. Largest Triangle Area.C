#include <stdio.h>
#include <math.h>

#define MAX(a,b) ((a) > (b) ? (a) : (b))

double largestTriangleArea(int** points, int pointsSize, int* pointsColSize) {
    double result = -1000;
    for(int i = 0;i < pointsSize - 2;i++){
        for(int j = i + 1;j < pointsSize - 1;j++){
            for(int z = j + 1;z < pointsSize;z++){
                double area = fabs((double)points[i][0]*(points[j][1] - points[z][1]) + (double)points[j][0]*(points[z][1] - points[i][1]) + (double)points[z][0]*(points[i][1] - points[j][1])) / 2.0;
                result = MAX(result, area);
            }
        }
    }
    return result;
}