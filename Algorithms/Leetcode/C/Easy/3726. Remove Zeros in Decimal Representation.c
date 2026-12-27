long long removeZeros(long long n) {
    long long current_c = 1;
    long long result = 0;
    while(n > 0){
        if(n % 10 != 0){
            result += (n % 10) * current_c;
            current_c *= 10;
        }
        n /= 10;
    }

    return result;
}