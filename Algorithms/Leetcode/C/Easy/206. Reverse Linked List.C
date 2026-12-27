#include <stdlib.h>

struct ListNode{
    int val;
    struct ListNode* next;
};

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* next_temp = NULL;
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;

    while(curr){
        next_temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next_temp;
    }

    return prev;
}