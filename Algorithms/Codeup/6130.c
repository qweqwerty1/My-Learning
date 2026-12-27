#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int convertToNumber(char* s, size_t n);

int main(){
    char s[100];
    scanf("%s",s);

    size_t n = strlen(s);
    size_t index = 0;

    char x_numbers[10];
    int x_size = 0;
    char c_numbers[10];
    int c_size = 0;

    bool status = false;
    bool is_c_minus = false;
    bool is_x_minus = false;
    if(s[0] == '-'){
        is_x_minus ^= 1;
        index++;
    }

    while(index < n){
        if(s[index] == 'x'){
            if (s[index + 1] == '-') { is_c_minus ^= 1; }
            status ^= 1;
            index += 2;
            continue;
        }
        if(!status){
            x_numbers[x_size++] = s[index++];
        } else{
            c_numbers[c_size++] = s[index++];
        }
    }
    x_numbers[x_size] = '\0';
    c_numbers[c_size] = '\0';

    int x = convertToNumber(x_numbers, x_size);
    int c = convertToNumber(c_numbers, c_size);
    if(is_x_minus){ x = -x; }
    if(is_c_minus){ c = -c; }

    double result = -((double)c / (double)x);

    printf("%.2f\n",result);

    return 0;
}

int convertToNumber(char* s, size_t n){
    int result = 0;
    for(size_t i = 0;i < n;i++){
        result = result * 10 + (s[i] - '0');
    }

    return result;
}