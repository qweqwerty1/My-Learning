#include <stdbool.h>

bool isPrime(unsigned int n){
    if(n == 1) return false;
    if(n == 2) return true;
    if(n % 2 == 0) return false;

    for(int i = 3;i <= n / i;i += 2){
        if(n % i == 0) return false;
    }

    return true;
}

int popcount(unsigned int n){
    int result = 0;
    while(n > 0){
        n &= (n - 1);
        result++;
    }
    return result;
}

int countPrimeSetBits(int left, int right) {
    int result = 0;
    for(int i = left;i <= right;i++){
        result += isPrime(popcount(i));
    }

    return result;
}