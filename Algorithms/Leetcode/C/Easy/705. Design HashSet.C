#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct {
    unsigned int* set;
} MyHashSet;


MyHashSet* myHashSetCreate() {
    MyHashSet* hashset = (MyHashSet*)malloc(sizeof(MyHashSet));
    if(hashset == NULL) return NULL;

    int capacity = 1000001/32 + 1;
    unsigned int* set = (unsigned int*)calloc(capacity, sizeof(int));
    if(set == NULL) return NULL;
    hashset->set = set;

    return hashset;
}

void myHashSetAdd(MyHashSet* obj, int key) {
    int bucket = key/32;
    int bit_pos = key%32;

    obj->set[bucket] |= (1U << bit_pos);
}

void myHashSetRemove(MyHashSet* obj, int key) {
    int bucket = key/32;
    int bit_pos = key%32;

    obj->set[bucket] &= ~(1U << bit_pos);
}

bool myHashSetContains(MyHashSet* obj, int key) {
    int bucket = key/32;
    int bit_pos = key%32;

    return (obj->set[bucket] & (1U << bit_pos)) != 0;
}

void myHashSetFree(MyHashSet* obj) {
    free(obj->set);
    free(obj);
}
