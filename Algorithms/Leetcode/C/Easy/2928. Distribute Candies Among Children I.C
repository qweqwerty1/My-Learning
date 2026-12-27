#include <stdio.h>

int distributeCandies(int n, int limit) {
    int result = 0;
    for (int i = 0; i <= limit; i++) {
        for (int j = 0; j <= limit; j++) {
            int z = n - i - j;
            if (z >= 0 && z <= limit) {
                result++;
            }
        }
    }
    return result;
}