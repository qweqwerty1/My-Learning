#include <stdlib.h>
#include <math.h>

int center_r;
int center_c;

int compare(const void* a, const void* b){
    int* coord_a = *(int**)a;
    int* coord_b = *(int**)b;

    int dist_a = abs(coord_a[0] - center_r) + abs(coord_a[1] - center_c);
    int dist_b = abs(coord_b[0] - center_r) + abs(coord_b[1] - center_c);

    return dist_a - dist_b;
}

int** allCellsDistOrder(int rows, int cols, int rCenter, int cCenter, int* returnSize, int** returnColumnSizes) {
    int totalCells = rows * cols;
    *returnSize = rows * cols;
    *returnColumnSizes = (int*)malloc(totalCells * sizeof(int));
    int** result = (int**)malloc(totalCells * sizeof(int*));

    int index = 0;
    for(int i = 0;i < rows;i++){
        for(int j = 0;j < cols;j++){
            result[index] = (int*)malloc(2 * sizeof(int));
            result[index][0] = i;
            result[index][1] = j;
            (*returnColumnSizes)[index++] = 2;
        }
    }

    center_r = rCenter;
    center_c = cCenter;

    qsort(result, totalCells, sizeof(int*), compare);

    return result;
}