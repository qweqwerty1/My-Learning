int countNegatives(int** grid, int gridSize, int* gridColSize) {
    int r = 0;
    int c = gridColSize[0] - 1;
    int result = 0;
    
    while(c >= 0 && r < gridSize){
        if(grid[r][c] < 0){
            result += gridSize - r;
            c--;
        } else{
            r++;
        }
    }

    return result;
}