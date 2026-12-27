static inline MAX(int a, int b){
    return a > b ? a : b;
}

int projectionArea(int** grid, int gridSize, int* gridColSize) {
    int xy_area = 0;
    int yz_area = 0;
    int zx_area = 0;
    int n = gridSize;

    for(int i = 0;i < n;i++){
        int max_row = 0;
        int max_col = 0;
        for(int j = 0; j < n;j++){
            xy_area += (grid[i][j] > 0);

            max_row = MAX(max_row, grid[i][j]);
            max_col = MAX(max_col, grid[j][i]);
        }

        zx_area += max_row;
        yz_area += max_col;
    }

    return xy_area + zx_area + yz_area;
}