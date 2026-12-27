#include <stdio.h>
#include <stdbool.h>

bool satisfiesConditions(int** grid, int gridSize, int* gridColSize){
    for(int i = 0;i < gridSize;i++){
        for(int j = 0;j < gridColSize[i];j++){
            if((j + 1) != gridColSize[i]){
                if(grid[i][j] == grid[i][j+1]){
                    return false;
                } 
            }
            if(((i + 1) != gridSize) && (gridColSize[i+1] >= j + 1)){
                if(grid[i][j] != grid[i+1][j]){
                    return false;
                }
            }
        }
    }
    return true;
}