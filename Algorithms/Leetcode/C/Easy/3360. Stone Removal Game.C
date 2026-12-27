#include <stdbool.h>

bool canAliceWin(int n) {
    for(int i = 10;i > 0;i--){
        n -= i;
        if(n < 0){
            return i%2 == 0 ? false : true;
        }
    }
    return false;
}