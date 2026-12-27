int smallestNumber(int n) {
    int result = 1;
    while(result <= 32){
        n = n | (n >> result);
        result *= 2;
    }

    return n;
}