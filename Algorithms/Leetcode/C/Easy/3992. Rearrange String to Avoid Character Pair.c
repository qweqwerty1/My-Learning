#include <string.h>

void swapPosition(char* s, int start_index, int target_index){
    char temp = s[start_index];
    s[start_index] = s[target_index];
    s[target_index] = temp;
}

char* rearrangeString(char* s, char x, char y) {
    int n = strlen(s);
    int x_position = n - 1;
    int y_position = 0;
    int current_index = 0;
    while(current_index <= x_position){
        if(s[current_index] == x){
            swapPosition(s, current_index, x_position--);
        } else if(s[current_index] == y){
            swapPosition(s, current_index, y_position++);
            current_index++;
        } else{
            current_index++;
        }
    }
    return s;
}