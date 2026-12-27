#include <stdlib.h>
#include <string.h>

typedef struct DynamicArray{
    int* array;
    int arraySize;
    int capacity;
    int index;
} DynamicArray;

#define INIT_CAP 8
void initializeArray(DynamicArray* Darray){
    Darray->array = malloc(INIT_CAP * sizeof(int));
    if(Darray->array == NULL) return;

    Darray->capacity = INIT_CAP;
    Darray->arraySize = 0;
    Darray->index = 0;
}

void expandArray(DynamicArray* Darray){
    if(Darray->arraySize >= Darray->capacity){
        int new_cap = Darray->capacity * 2;
        int* new_array = realloc(Darray->array, new_cap * sizeof(int));
        if(new_array == NULL) return;

        Darray->capacity = new_cap;
        Darray->array = new_array;
    }
}

int compare(const void* a, const void* b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A > B) return 1;
    if(A < B) return -1;
    return 0;
}

int** diagonalSort(int** mat, int matSize, int* matColSize, int* returnSize, int** returnColumnSizes) {
    int m = matSize;
    int n = matColSize[0];
    int total_diagonals = m + n - 1;
    DynamicArray* diagonals = malloc(total_diagonals * sizeof(DynamicArray));
    for(int i = 0;i < total_diagonals;i++){
        initializeArray(&diagonals[i]);
    }

    for(int r = 0;r < m;r++){
        for(int c = 0;c < n;c++){
            int diag_index = r - c + (n - 1);
            expandArray(&diagonals[diag_index]);
            diagonals[diag_index].array[diagonals[diag_index].arraySize++] = mat[r][c];
        }
    }

    for(int i = 0;i < total_diagonals;i++){
        qsort(diagonals[i].array,diagonals[i].arraySize,sizeof(int),compare);
    }

    for(int r = 0;r < m;r++){
        for(int c = 0;c < n;c++){
            int diag_index = r - c + (n - 1);
            mat[r][c] = diagonals[diag_index].array[diagonals[diag_index].index++];
        }
    }

    *returnSize = m;
    *returnColumnSizes = malloc(m * sizeof(int));
    for(int i = 0;i < m;i++){
        (*returnColumnSizes)[i] = n;
    }
    
    for(int i = 0;i < total_diagonals;i++){
        free(diagonals[i].array);
    }
    free(diagonals);
    
    return mat;
}