static inline int myABS(int a, int b){ return a > b ? a - b : b - a; }

int countValidPrefixes(char* s) {
    int zero_count = 0;
    int one_count = 0;
    int result = 0;
    for(int i = 0;s[i] != '\0';i++){
        if(s[i] == '0') zero_count++;
        else one_count++;

        int count_diff = myABS(zero_count, one_count);
        if(count_diff <= 1) result++;
    }
    return result;
}