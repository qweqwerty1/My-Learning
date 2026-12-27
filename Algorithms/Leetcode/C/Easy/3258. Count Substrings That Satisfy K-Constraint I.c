#include <string.h>

int countKConstraintSubstrings(char* s, int k) {
    int n = strlen(s);
    int result = 0;
    int zero_count = 0, one_count = 0;

    int i = 0;

    for(int j = 0;j < n;j++){
        if (s[j] == '0') zero_count++;
        else one_count++;

        while(zero_count > k && one_count > k){
            if(s[i] == '0') zero_count--;
            else one_count--;
            i++;
        }

        result += j - i + 1;
    }

    return result;
}