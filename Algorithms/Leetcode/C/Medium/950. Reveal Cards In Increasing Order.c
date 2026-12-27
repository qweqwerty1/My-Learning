#include <stdlib.h>
#include <stdbool.h>

typedef struct {
    int* data;
    int front;
    int rear;
    int size;
    int capacity;
} Queue;

Queue* createQueue(int capacity){
    Queue* q = malloc(sizeof(Queue));
    if(!q) return NULL;

    q->data = malloc(capacity * sizeof(int));
    if(!q->data){
        free(q);
        return NULL;
    }

    q->front = 0;
    q->rear = capacity - 1;
    q->size = 0;
    q->capacity = capacity;

    return q;
}

void initializeIndexQueue(Queue* q){
    q->size = q->capacity;
    q->rear = q->capacity - 1;
    q->front = 0;

    for(int i = 0;i < q->capacity;i++){
        q->data[i] = i;
    }
}

void destroyQueue(Queue* q){
    free(q->data);
    free(q);
}

int queuePop(Queue* q){
    if(q->size == 0) return -1;
    int popValue = q->data[q->front];
    q->front = (q->front + 1) % q->capacity;
    q->size--;
    return popValue;
}

bool queuePush(Queue* q,int value){
    if(q->size == q->capacity) return false;
    q->rear = (q->rear + 1) % q->capacity;
    q->data[q->rear] = value;
    q->size++;
    return true;
}

int* deckIndexSort(int capacity){
    Queue* queue = createQueue(capacity);
    if(queue == NULL) return NULL;
    initializeIndexQueue(queue);
    int* result = malloc(capacity * sizeof(int));
    if(result == NULL){
        destroyQueue(queue);
        return NULL;
    }
    int resultSize = 0;
    while(queue->size > 0){
        result[resultSize++] = queuePop(queue);
        if(queue->size == 0) break;
        int temp = queuePop(queue);
        if(!queuePush(queue, temp)){
            destroyQueue(queue);
            free(result);
            return NULL;
        }
    }

    destroyQueue(queue);
    return result;
}

int compare(const void* a, const void* b){
    int A = *(int*)a;
    int B = *(int*)b;

    if(A > B) return 1;
    if(A < B) return -1;
    return 0;
}

int* deckRevealedIncreasing(int* deck, int deckSize, int* returnSize) {
    int* sortArray = deckIndexSort(deckSize);
    if(sortArray == NULL) return NULL;
    *returnSize = deckSize;

    qsort(deck,deckSize,sizeof(int),compare);
    int* result = malloc(deckSize * sizeof(int));
    if(result == NULL){
        free(sortArray);
        return NULL;
    }

    for(int i = 0;i < deckSize;i++){
        result[sortArray[i]] = deck[i];
    }

    free(sortArray);
    return result;
}