#include <stdio.h>
#include <stdbool.h>

bool isRobotBounded(char* instructions) {
    int dir = 0;
    int dx = 0, dy = 0;

    int dir_x[4] = {0, -1, 0, 1};
    int dir_y[4] = {1, 0, -1, 0};

    for(int i = 0;instructions[i] != '\0';i++){
        if(instructions[i] == 'G'){
            dx += dir_x[dir];
            dy += dir_y[dir];
        } else if(instructions[i] == 'L') {
            dir = (dir + 1) % 4;
        } else{
            dir = (dir + 3) % 4;
        }
    }

    return (dx == 0 && dy == 0) || (dir != 0);
}