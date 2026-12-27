int compare(const void* a, const void* b){
    int A = *(const int*)a;
    int B = *(const int*)b;

    return -(A - B);
}

int sum(int* array, int len){
    int result = 0;
    for(int i = 0;i < len;i++){
        result += array[i];
    }
    return result;
}

int minimumBoxes(int* apple, int appleSize, int* capacity, int capacitySize) {
    qsort(capacity, capacitySize, sizeof(int), compare);
    int allApple = sum(apple, appleSize);
    int result = 0;
    while(allApple > 0){ if(result >= capacitySize) return 0; allApple -= capacity[result++]; }
    return result;
}