#define MAX(a,b) ((a) > (b) ? (a) : (b))
#define MIN(a,b) ((a) < (b) ? (a) : (b))

int maxIncreaseKeepingSkyline(int** grid, int gridSize, int* gridColSize) {
    int maxRawHeight[51];
    int maxColHeight[51];

    for(int i = 0;i < gridSize;i++){
        int maxRaw = 0;
        int maxCol = 0;
        for(int j = 0;j < gridSize;j++){
            maxRaw = MAX(grid[i][j], maxRaw);
            maxCol = MAX(grid[j][i], maxCol);
        }
        maxRawHeight[i] = maxRaw;
        maxColHeight[i] = maxCol;
    }

    int totalSum = 0;
    for(int i = 0;i < gridSize;i++){
        for(int j = 0;j < gridSize;j++){
            int limit = MIN(maxRawHeight[i], maxColHeight[j]);
            totalSum += (limit - grid[i][j]);
        }
    }

    return totalSum;
}