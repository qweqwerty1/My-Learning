#include <stdlib.h>

static inline int MAX(int a, int b){
    return a > b ? a : b;
}

struct ListNode {
    int val;
    struct ListNode *next;
};

typedef struct DynamicArray{
    int* array;
    int arraySize;
    int capacity;
} DynamicArray;

#define INITIAL_CAPACITY 32
DynamicArray* createDynamicArray(){
    DynamicArray* result = malloc(sizeof(DynamicArray));
    result->capacity = INITIAL_CAPACITY;
    result->array = malloc(result->capacity * sizeof(int));
    result->arraySize = 0;

    return result;
}

void freeDynamicArray(DynamicArray* str) {
    if(str != NULL) {
        free(str->array);
        free(str);
    }
}

void resize(DynamicArray* str){
    if(str->arraySize >= str->capacity){
        int new_capacity = str->capacity * 2;
        int* temp = realloc(str->array, new_capacity * sizeof(int));
        if(temp == NULL) return;

        str->array = temp;
        str->capacity = new_capacity;
    }
}

void fillValueArray(struct ListNode* head,DynamicArray* str){
    struct ListNode* dummy = head;
    while(dummy){
        resize(str);
        str->array[str->arraySize++] = dummy->val;
        dummy = dummy->next;
    }
}

int pairSum(struct ListNode* head) {
    DynamicArray* str = createDynamicArray();
    fillValueArray(head, str);
    int left = 0;
    int right = str->arraySize - 1;
    int result = 0;
    while(left < right){
        int twin_sum = str->array[left++] + str->array[right--];
        result = MAX(result, twin_sum);
    }

    freeDynamicArray(str);
    return result;
}