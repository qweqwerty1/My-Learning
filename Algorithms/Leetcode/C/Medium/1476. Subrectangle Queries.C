#include <stdlib.h>
#include <string.h>

typedef struct {
    int row1, col1;
    int row2, col2;
    int newValue;
} UpdateLog;

typedef struct {
    int** rectangle;
    int rowSize;
    int colSize;
    UpdateLog* history;
    int historyCount;
} SubrectangleQueries;

SubrectangleQueries* subrectangleQueriesCreate(int** rectangle, int rectangleSize, int* rectangleColSize) {
    SubrectangleQueries *newRectangle = (SubrectangleQueries*)malloc(sizeof(SubrectangleQueries));
    int** copyRectangle = (int**)malloc(sizeof(int*) * rectangleSize);
    for(int i = 0;i < rectangleSize;i++){
        int* newRow = (int*)malloc(sizeof(int) * rectangleColSize[i]);
        newRow = memcpy(newRow, rectangle[i], sizeof(int) * rectangleColSize[i]);
        copyRectangle[i] = newRow;
    }

    newRectangle->history = (UpdateLog*)malloc(sizeof(UpdateLog) * 500);
    newRectangle->historyCount = 0;
    newRectangle->rectangle = copyRectangle;
    newRectangle->colSize = rectangleColSize[0];
    newRectangle->rowSize = rectangleSize;

    return newRectangle;
}

void subrectangleQueriesUpdateSubrectangle(SubrectangleQueries* obj, int row1, int col1, int row2, int col2, int newValue) {
    if((row1 < 0 || row1 >= obj->rowSize) || (row2 < 0 || row2 >= obj->rowSize)) return;
    if((col1 < 0 || col1 >= obj->colSize) || (col2 < 0 || col2 >= obj->colSize)) return;
    if(row1 > row2 || col1 > col2) return;

    obj->history[obj->historyCount].row1 = row1;
    obj->history[obj->historyCount].col1 = col1;
    obj->history[obj->historyCount].row2 = row2;
    obj->history[obj->historyCount].col2 = col2;
    obj->history[obj->historyCount].newValue = newValue;
    (obj->historyCount)++;
}

int subrectangleQueriesGetValue(SubrectangleQueries* obj, int row, int col) {
    for(int i = obj->historyCount - 1;i >= 0;i--){
        if((obj->history[i].row1 <= row && obj->history[i].row2 >= row) && (obj->history[i].col1 <= col && obj->history[i].col2 >= col)){
            return obj->history[i].newValue;
        }
    }
    return obj->rectangle[row][col];
}

void subrectangleQueriesFree(SubrectangleQueries* obj) {
    for(int i = 0;i < obj->rowSize;i++){
        free(obj->rectangle[i]);
    }
    free(obj->rectangle);
    free(obj->history);
    free(obj);
}