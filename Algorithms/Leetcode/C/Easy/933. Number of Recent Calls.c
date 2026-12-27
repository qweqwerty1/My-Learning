#include <stdlib.h>
#include <stdbool.h>

typedef struct {
    int* pings;
    int head;
    int tail;
    int capacity;
} RecentCounter;

RecentCounter* recentCounterCreate() {
    RecentCounter* obj = malloc(sizeof(RecentCounter));
    if(!obj) return NULL;
    obj->capacity = 16;
    obj->head = 0;
    obj->tail = 0;

    obj->pings = malloc(obj->capacity * sizeof(int));
    if(!obj->pings){
        free(obj);
        return NULL;
    }
    return obj;
}

bool expandCapacity(RecentCounter* obj){
    if(obj->tail >= obj->capacity){
        int new_capacity = obj->capacity * 2;
        int* temp = realloc(obj->pings, new_capacity * sizeof(int));
        if(temp == NULL) return false;

        obj->pings = temp;
        obj->capacity = new_capacity;
    }
    return true;
}

int recentCounterPing(RecentCounter* obj, int t) {
    if(!expandCapacity(obj)) return -1;
    obj->pings[obj->tail++] = t;

    int min_time = t - 3000;
    while(obj->pings[obj->head] < min_time){
        obj->head++;
    }

    return obj->tail - obj->head;
}

void recentCounterFree(RecentCounter* obj) {
    free(obj->pings);
    free(obj);
}