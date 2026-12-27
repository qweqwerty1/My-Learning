int lowerBound(int* arr, int arrSize){
    int left = 0;
    int right = arrSize;

    while(left < right){
        int mid = left + (right - left) / 2;
        if(arr[mid] >= 0){
            left = mid + 1;
        } else{
            right = mid;
        }
    }

    return left;
}

int countNegatives(int** grid, int gridSize, int* gridColSize) {
    int result = 0;
    for(int i = 0;i < gridSize;i++){
        result += gridColSize[i] - lowerBound(grid[i], gridColSize[i]);
    }
    return result;
}