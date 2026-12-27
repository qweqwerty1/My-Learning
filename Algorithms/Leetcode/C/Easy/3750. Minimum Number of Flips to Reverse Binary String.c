#include <stdbool.h>

int minimumFlips(int n) {
    bool hash[32] = {0};
    int hash_len = 0;
    while(n > 0){
        if((n & 1) == 1) { hash[hash_len] = 1; }
        hash_len++;
        n >>= 1;
    }

    int left = 0;
    int right = hash_len - 1;
    int result = 0;
    while(left < right){
        if(hash[left++] != hash[right--]){
            result += 2;
        }
    }

    return result;
}