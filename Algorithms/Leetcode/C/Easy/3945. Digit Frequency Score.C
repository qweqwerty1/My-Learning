int digitFrequencyScore(int n) {
    int freq[10] = {0};
    while(n > 0){
        freq[n%10]++;
        n /= 10;
    }

    int result = 0;
    for(int i = 1;i < 10;i++){
        result += (freq[i] * i);
    }

    return result;
}