int busyStudent(int* startTime, int startTimeSize, int* endTime, int endTimeSize, int queryTime) {
    int n = startTimeSize;
    int result = 0;
    for(int i = 0;i < n;i++){
        if(startTime[i] <= queryTime && queryTime <= endTime[i]) { result++; }
    }    

    return result;
}