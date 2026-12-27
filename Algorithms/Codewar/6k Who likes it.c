#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>


bool readCount(size_t *n);
char** readNames(size_t n);
char* likes(size_t n, char** name);
void freeNames(char** names, size_t count);

int main(){
    size_t n;

    if(!readCount(&n)) {
        printf("Exceeded the maximum capacity\n");
        return -1;
    }

    char** names = readNames(n);
    if(names == NULL) return -1;

    char* result = likes(n, names);
    freeNames(names, n);
    printf("%s\n",result);
    free(result);
    
    return 0;
}

const size_t MAX_USER = 100;
bool readCount(size_t* n){
    printf("enter the number of people : ");
    if(scanf("%zu", n) != 1) return false;
    if(*n >= MAX_USER) return false;
    return true;
}

void freeNames(char** names, size_t count){
    for(size_t i = 0;i < count;i++){
        free(names[i]);
    }
    free(names);
}

#define MAX_USERNAME_LEN 100
char** readNames(size_t n){
    char** result = malloc(n * sizeof(char*));
    if(result == NULL) return NULL;
    size_t current_size = 0;
    for(size_t i = 0;i < n;i++){
        char buffer[MAX_USERNAME_LEN + 1];
        printf("Please enter a username that is no more than 100 characters long and contains no spaces : ");
        if(scanf("%100s", buffer) != 1) return NULL;
        size_t size = strlen(buffer);
        int next_char = getchar();
        if(next_char != '\n' && next_char != EOF){
            printf("Warning: The input is incorrect.\n");
            while((next_char = getchar()) != '\n' && next_char != EOF);
            freeNames(result, current_size);
            return NULL;
        } 
        char* bucket = malloc((size + 1) * sizeof(char));
        if(bucket == NULL){
            freeNames(result, current_size);
            return NULL;
        }
        strcpy(bucket, buffer);
        result[current_size++] = bucket;
    }
    
    return result;
}

char* likes(size_t n, char** names){
    int len;
    char* buffer;
    switch(n){
        case 0:
            len = snprintf(NULL,0, "no one likes this");
            len++;
            buffer = malloc(len * sizeof(char));
            sprintf(buffer, "no one likes this");
            break;
        case 1:
            len = snprintf(NULL,0, "%s likes this",names[0]);
            len++;
            buffer = malloc(len * sizeof(char));
            sprintf(buffer, "%s likes this",names[0]);
            break;
        case 2:
            len = snprintf(NULL,0, "%s and %s like this",names[0],names[1]);
            len++;
            buffer = malloc(len * sizeof(char));
            sprintf(buffer, "%s and %s like this",names[0],names[1]);
            break;
        case 3:
            len = snprintf(NULL,0,"%s, %s and %s like this",names[0],names[1],names[2]);
            len++;
            buffer = malloc(len * sizeof(char));
            sprintf(buffer, "%s, %s and %s like this",names[0],names[1],names[2]);
            break;
        default:
        {
            int others = n - 2;
            len = snprintf(NULL,0,"%s, %s and %d others like this",names[0],names[1],others);
            len++;
            buffer = malloc(len * sizeof(char));
            sprintf(buffer, "%s, %s and %d others like this",names[0],names[1],others);
            break;
        }
    }

    return buffer;
}

