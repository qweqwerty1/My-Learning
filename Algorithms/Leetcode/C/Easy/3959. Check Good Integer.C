#include <stdbool.h>

bool checkGoodInteger(int n) {
    int squareSum = 0, digitSum = 0;

    while(n > 0){
        int current_num = n % 10;
        digitSum += current_num;
        squareSum += (current_num * current_num);
        n /= 10;
    }

    return squareSum - digitSum >= 50;
}