#include <stdio.h>
#include <string.h>

int main()
{
    char s[21];
    scanf("%s",s);

    int n = strlen(s);

    int left = 0;
    int right = n - 1;

    while(left < right){
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }

    printf("%s\n",s);

    return 0;
}