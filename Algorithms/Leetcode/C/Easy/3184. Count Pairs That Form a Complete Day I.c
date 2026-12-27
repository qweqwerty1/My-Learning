int countCompleteDayPairs(int* hours, int hoursSize) {
    int result = 0;
    int rem_count[24] = {0};
    for(int i = 0;i < hoursSize;i++){
        int r = hours[i] % 24;
        int target = (24 - r) % 24;
        result += rem_count[target];
        rem_count[r]++;
    }
    return result;
}