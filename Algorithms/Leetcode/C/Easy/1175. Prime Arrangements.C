#include <stdio.h>
#include <stdbool.h>

bool isPrime(int n){
    if(n == 1) return false;
    for(int i = 2;i * i <= n;i++){
        if(n % i == 0) return false;
    }
    return true;
}

long long factorialMod(int n){
    long long result = 1;
    long long MOD = 1000000007;

    for(int i = 1;i <= n;i++){
        result = (result * i) % MOD;
    }

    return result;
}

int numPrimeArrangements(int n) {
    int primeCount = 0;
    long long MOD = 1000000007;

    for(int i = 1;i <= n;i++){
        if(isPrime(i)) primeCount++;
    }

    int nonPrimeCount = n - primeCount;
    
    long long primePerm = factorialMod(primeCount);
    long long nonPrimePerm = factorialMod(nonPrimeCount);
    long long result = (primePerm * nonPrimePerm) % MOD;

    return (int)result;
}