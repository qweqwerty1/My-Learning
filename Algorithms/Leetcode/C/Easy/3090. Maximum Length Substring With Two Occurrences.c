static inline int MAX(int a,int b){ return a > b ? a : b; }

int maximumLengthSubstring(char* s) {
    int result = 0;
    int hash[26] = {0};
    int head = 0;

    for(int tail = 0;s[tail] != '\0';tail++){
        int current_word = s[tail] - 'a';
        while(hash[current_word] >= 2){
            hash[s[head++] - 'a']--;
        }
        hash[current_word]++;
        result = MAX(result, tail - head + 1);
    }

    return result;
}