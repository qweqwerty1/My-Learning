int totalNumbers(int* digits, int digitsSize) {
    int freq[10] = {0};
    int result = 0;

    for(int i = 0;i < digitsSize;i++){
        freq[digits[i]]++;
    }

    for(int i = 100;i < 999;i+=2){
        int d1 = i / 100;
        int d2 = (i / 10) % 10;
        int d3 = i % 10;

        freq[d1]--;
        freq[d2]--;
        freq[d3]--;

        if(freq[d1] >= 0 && freq[d2] >= 0 && freq[d3] >= 0){ result++; }

        freq[d1]++;
        freq[d2]++;
        freq[d3]++;
    }

    return result;
}