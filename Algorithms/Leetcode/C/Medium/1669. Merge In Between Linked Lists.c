#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* goingEndpoint(struct ListNode* node){
    while(node->next != NULL){
        node = node->next;
    }

    return node;
}

struct ListNode* mergeInBetween(struct ListNode* list1, int a, int b, struct ListNode* list2){
    struct ListNode* current_node = list1;
    for(int i = 0;i < a - 1;i++){
        current_node = current_node->next;
    }

    struct ListNode* prev_a = current_node;
    current_node = current_node->next;

    for(int i = a;i <= b;i++){
        struct ListNode* temp = current_node;
        current_node = current_node->next;
        free(temp);
    }

    prev_a->next = list2;
    goingEndpoint(list2)->next = current_node;

    return list1;
}