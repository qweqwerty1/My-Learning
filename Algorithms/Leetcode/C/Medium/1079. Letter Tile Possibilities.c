#include <stdio.h>

int DFS(int* freq);
void buildFreqArray(int* freq, char* tiles);
int numTilePossibilities(char* tiles);
void inputTestCase(char* testString, int expectedValue);

int main(){
    inputTestCase("A", 1);

    return 0;
}

int DFS(int* freq){
    int count = 0;
    for(int i = 0;i < 26;i++){
        if(freq[i] > 0){
            count++;
            freq[i]--;
            count += DFS(freq);
            freq[i]++;
        }
    }
    return count;
}

void buildFreqArray(int* freq, char* tiles){
    for(int i = 0; tiles[i] != '\0'; i++){
        freq[tiles[i] - 'A']++;
    }
}

int numTilePossibilities(char* tiles) {
    int freq[26] = {0};
    buildFreqArray(freq, tiles);
    return DFS(freq);
}

void inputTestCase(char* testString, int expectedValue){
    int actualValue = numTilePossibilities(testString);

    printf("Input: \"%s\"\n", testString);
    printf("Output: %d | Expected: %d\n", actualValue, expectedValue);

    if(actualValue == expectedValue){
        printf("[+] Result: PASS\n\n");
    } else{
        printf("[-] Result: FAIL\n\n");
    }
}
