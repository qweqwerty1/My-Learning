#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int** grid;
    int n;
    int pos_r[100];
    int pos_c[100];
} NeighborSum;


NeighborSum* neighborSumCreate(int** grid, int gridSize, int* gridColSize) {
    NeighborSum* result = malloc(sizeof(NeighborSum));
    result->grid = malloc(gridSize * sizeof(int*));
    result->n = gridSize;

    for(int r = 0; r < gridSize; r++){
        result->grid[r] = malloc(gridSize * sizeof(int));
        memcpy(result->grid[r], grid[r], gridSize * sizeof(int));
        for(int c = 0; c < gridSize; c++){
            int val = grid[r][c];
            result->pos_r[val] = r;
            result->pos_c[val] = c;
        }
    }

    return result;
}

int neighborSumAdjacentSum(NeighborSum* obj, int value) {
    int r = obj->pos_r[value];
    int c = obj->pos_c[value];

    int result = 0;
    if(r - 1 >= 0) result += obj->grid[r - 1][c];
    if(r + 1 < obj->n) result += obj->grid[r + 1][c];
    if(c - 1 >= 0) result += obj->grid[r][c - 1];
    if(c + 1 < obj->n) result += obj->grid[r][c + 1];

    return result;
}

int neighborSumDiagonalSum(NeighborSum* obj, int value) {
    int r = obj->pos_r[value];
    int c = obj->pos_c[value];

    int result = 0;
    if(r - 1 >= 0 && c - 1 >= 0) result += obj->grid[r - 1][c - 1];
    if(r - 1 >= 0 && c + 1 < obj->n) result += obj->grid[r - 1][c + 1];
    if(r + 1 < obj->n && c - 1 >= 0) result += obj->grid[r + 1][c - 1];
    if(r + 1 < obj->n && c + 1 < obj->n) result += obj->grid[r + 1][c + 1];

    return result;
}

void neighborSumFree(NeighborSum* obj) {
    for(int i = 0;i < obj->n;i++){
        free(obj->grid[i]);
    }
    free(obj->grid);
    free(obj);
}

/**
 * Your NeighborSum struct will be instantiated and called as such:
 * NeighborSum* obj = neighborSumCreate(grid, gridSize, gridColSize);
 * int param_1 = neighborSumAdjacentSum(obj, value);
 
 * int param_2 = neighborSumDiagonalSum(obj, value);
 
 * neighborSumFree(obj);
*/