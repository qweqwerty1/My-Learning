#include <stdio.h>

int mirrorDistance(int n) {
    char buffer[20];
    int end = snprintf(buffer, sizeof(buffer), "%d", n);
    int start = 0;
    end--;
    while(start < end){
        char temp = buffer[start];
        buffer[start] = buffer[end];
        buffer[end] = temp;
        start++;
        end--;
    }
    int result = atoi(buffer);
    return abs(n - result);
}

int main()
{
    int n = 53;
    int result = mirrorDistance(n);
    printf("%d",result);
}