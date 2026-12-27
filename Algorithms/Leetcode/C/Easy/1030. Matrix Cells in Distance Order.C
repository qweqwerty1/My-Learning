#include <stdlib.h>

int** allCellsDistOrder(int rows, int cols, int rCenter, int cCenter, int* returnSize, int** returnColumnSizes) {
    int totalCells = rows * cols;
    int** result = (int**)malloc(totalCells * sizeof(int*));
    *returnColumnSizes = (int*)malloc(totalCells * sizeof(int));
    *returnSize = 0;

    int* q_row = (int*)malloc(totalCells * sizeof(int));
    int* q_col = (int*)malloc(totalCells * sizeof(int));
    int head = 0, tail = 0;

    q_row[tail] = rCenter;
    q_col[tail] = cCenter;
    int* visited = (int*)calloc(totalCells,sizeof(int));
    int next_idx = rCenter * cols + cCenter;
    visited[next_idx] = 1;
    tail++;

    int dr[4] = {1, -1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    while(head < tail){
        int r = q_row[head];
        int c = q_col[head];
        head++;

        result[*returnSize] = (int*)malloc(2 * sizeof(int));
        (*returnColumnSizes)[*returnSize] = 2;
        result[*returnSize][0] = r;
        result[(*returnSize)++][1] = c;
        
        for(int i = 0;i < 4;i++){
            int nr = r + dr[i];
            int nc = c + dc[i];

            if(nr >= 0 && nr < rows && nc >= 0 && nc < cols){
                next_idx = nr * cols + nc;

                if(!visited[next_idx]){
                    visited[next_idx] = 1;
                    q_row[tail] = nr;
                    q_col[tail] = nc;
                    tail++;
                }
            }
        }
    }

    free(q_row);
    free(q_col);
    free(visited);
    return result;
}