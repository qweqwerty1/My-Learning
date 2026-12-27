static inline int myMIN(int a, int b, int c){
    if(a <= b && a <= c) return a;
    if(b <= c) return b;
    return c; 
}

int generateKey(int num1, int num2, int num3) {
    int result = 0;
    int place = 1;

    while(num1 > 0 && num2 > 0 && num3 > 0){
        int min_digit = myMIN((num1 % 10), (num2 % 10), (num3 % 10));
        result += min_digit * place;
        place *= 10;
        num1 /= 10;
        num2 /= 10;
        num3 /= 10;
    }

    return result;
}