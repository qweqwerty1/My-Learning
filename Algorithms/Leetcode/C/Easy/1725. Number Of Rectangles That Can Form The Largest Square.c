static inline int MIN(int a, int b){
    return a < b ? a : b;
}

int countGoodRectangles(int** rectangles, int rectanglesSize, int* rectanglesColSize){
    int count = 0;
    int maxLen = 0;
    for(int i = 0;i < rectanglesSize;i++){
        int currentLen = MIN(rectangles[i][0], rectangles[i][1]);
        if(currentLen > maxLen){
            maxLen = currentLen;
            count = 1;
        } else if (currentLen == maxLen){
            count++;
        }
    }

    return count;
}