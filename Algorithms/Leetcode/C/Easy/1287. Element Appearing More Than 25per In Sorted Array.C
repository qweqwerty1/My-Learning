int upperBound(int* arr, int arrSize, int target){
    int left = 0;
    int right = arrSize;

    while(left < right){
        int mid = left + (right - left) / 2;
        if(arr[mid] > target){
            right = mid;
        } else{
            left = mid + 1;
        }
    }
    return left;
}

int lowerBound(int* arr, int arrSize, int target){
    int left = 0;
    int right = arrSize;

    while(left < right){
        int mid = left + (right - left) / 2;
        if(arr[mid] >= target){
            right = mid;
        } else{
            left = mid + 1;
        }
    }
    return left;
}

int findSpecialInteger(int* arr, int arrSize) {
    int array[3];
    array[0] = arrSize / 4;
    array[1] = arrSize / 2;
    array[2] = 3 * arrSize / 4;

    int targetSize = arrSize / 4;
    for(int i = 0;i < 3;i++){
        int upperindex = upperBound(arr, arrSize, arr[array[i]]);
        int lowerindex = lowerBound(arr, arrSize, arr[array[i]]);
        if(upperindex - lowerindex > targetSize) return arr[lowerindex];
    }

    return arr[0];
}