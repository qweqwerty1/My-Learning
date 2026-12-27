int convertToSeconds(char* time){
    int H = (((time[0] - '0') * 10) + (time[1] - '0')) * 3600;
    int M = (((time[3] - '0') * 10) + (time[4] - '0')) * 60;
    int S = ((time[6] - '0') * 10) + (time[7] - '0');

    return H + M + S;
}

int secondsBetweenTimes(char* startTime, char* endTime) {
    return convertToSeconds(endTime) - convertToSeconds(startTime);
}