#include <stdlib.h>
#include <string.h>
#include <math.h>

int* decrypt(int* code, int codeSize, int k, int* returnSize) {
    int* result = malloc(codeSize * sizeof(int));
    *returnSize = codeSize;

    if(k == 0){
        memset(result,0,sizeof(int) * codeSize);
        return result;
    }

    for(int i = 0;i < codeSize;i++){
        int current_index = i;
        int decrypt_number = 0;
        for(int j = 0;j < abs(k);j++){
            if(k < 0){
                current_index--;
                if(current_index < 0){
                    current_index = codeSize - 1;
                }
            } else{
                current_index++;
                if(current_index >= codeSize){
                    current_index = 0;
                }
            }
            decrypt_number += code[current_index];
        }
        result[i] = decrypt_number;
    }

    return result;
}