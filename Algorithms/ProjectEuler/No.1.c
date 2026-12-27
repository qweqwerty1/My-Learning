#include <stdio.h>

int main()
{
    int target = 1000;
    int result = 0;

    for(int i = 0;i < target;i++){
        if(i % 3 == 0 || i % 5 == 0) { result += i; }
    }

    printf("%d",result);

    return 0;
}