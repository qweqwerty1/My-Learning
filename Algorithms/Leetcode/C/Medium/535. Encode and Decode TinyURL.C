#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* database[100];
int id_counter = 0;

char* encode(char* longUrl) {
    database[id_counter] = longUrl;

    char* shortUrl = (char*)malloc(50 * sizeof(char));
    sprintf(shortUrl, "http://tinyurl.com/%d", id_counter);

    id_counter++;

    return shortUrl;
}

char* decode(char* shortUrl) {
    int id;

    sscanf(shortUrl,"http://tinyurl.com/%d", &id);

    return database[id];
}
