#include <stdbool.h>
#include <stdio.h>

struct ListNode {
    int val;
    struct ListNode* next;
};

bool isPalindrome(struct ListNode* head) {
    if(head->next == NULL) return true;
    struct ListNode* fast = head;
    struct ListNode* slow = head;

    while(fast != NULL && fast->next != NULL){
        fast = fast->next->next;
        slow = slow->next;
    }

    struct ListNode* prev = NULL;
    struct ListNode* curr = slow;
    struct ListNode* next_temp = NULL;

    while(curr != NULL){
        next_temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next_temp;
    }

    struct ListNode* p1 = head;
    struct ListNode* p2 = curr;
    while(p2 != NULL){
        if(p1->val != p2->val) return false;
        p1 = p1->next;
        p2 = p2->next;
    }

    return true;
}