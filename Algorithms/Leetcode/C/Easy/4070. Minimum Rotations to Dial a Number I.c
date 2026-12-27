static inline int MAX(int a, int b){
    return a > b ? a : b;
}

static inline int MIN(int a, int b){
    return a > b ? b : a;
}

static inline int calculateDistance(int a, int b){
    int max_num = MAX(a, b);
    int min_num = MIN(a, b);
    int x = max_num - min_num;
    int y = min_num + 10 - max_num;
    return MIN(x, y);
}

int minRotations(char* s) {
    int result = 0;
    int before_num = 0;
    for(int i = 0;s[i] != '\0';i++){
        int current_num = s[i] - '0';
        result += calculateDistance(current_num, before_num);
        before_num = current_num;
    }

    return result;
}