#include <stdlib.h>
#include <stdbool.h>

int oddCells(int m, int n, int** indices, int indicesSize, int* indicesColSize) {
    bool* row_flip = (bool*)calloc(m, sizeof(bool));
    bool* col_flip = (bool*)calloc(n, sizeof(bool));

    for(int i = 0;i < indicesSize;i++){
        int r = indices[i][0];
        int c = indices[i][1];

        row_flip[r] ^= 1;
        col_flip[c] ^= 1; 
    }

    int odd_rows = 0;
    for (int i = 0; i < m;i++){
        if(row_flip[i]) odd_rows++;
    }

    int odd_cols = 0;
    for(int i = 0;i < n;i++){
        if(col_flip[i]) odd_cols++;
    }

    int even_rows = m - odd_rows;
    int even_cols = n - odd_cols;

    return (even_rows * odd_cols) + (even_cols * odd_rows);
}