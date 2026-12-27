#include <stdlib.h>
#include <stdbool.h>

static inline int MAX(int a, int b){
    return a > b ? a : b;
}

struct ListNode{
    int val;
    struct ListNode* next;
};

int pairSum(struct ListNode* head) {
    struct ListNode* slow = head;
    struct ListNode* fast = head;

    while(fast->next && fast->next->next){
        slow = slow->next;
        fast = fast->next->next;
    }

    struct ListNode* prev = NULL;
    struct ListNode* curr = slow->next;
    struct ListNode* next_node = NULL;

    while(curr != NULL){
        next_node = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next_node;
    }

    struct ListNode* first_half = head;
    struct ListNode* second_half = prev;
    int max_sum = 0;

    while(second_half){
        int twin_sum = first_half->val + second_half->val;
        first_half = first_half->next;
        second_half = second_half->next;
        max_sum = MAX(max_sum, twin_sum);
    }

    return max_sum;
}