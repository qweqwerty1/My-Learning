int countTriplets(int* arr, int arrSize) {
    int result = 0;

    for(int i = 0;i < arrSize - 1;i++){
        int current_xor = arr[i];
        for(int j = i + 1;j < arrSize;j++){
            current_xor ^= arr[j];
            if(current_xor == 0){
                result += (j - i);
            }
        }
    }

    return result;
}