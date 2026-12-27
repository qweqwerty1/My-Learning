#include <stdbool.h>
#include <stdio.h>

struct ListNode{
    int val;
    struct ListNode* next;
};

struct ListNode* detectCycle(struct ListNode* head) {
    struct ListNode* slow = head;
    struct ListNode* fast = head;

    while(fast && fast->next){
        fast = fast->next->next;
        slow = slow->next;
        if(fast == slow) break;
    }

    if(!fast || !fast->next){
        fast = NULL;
        return fast;
    }
    
    slow = head;
    while(slow != fast){
        fast = fast->next;
        slow = slow->next;
    }

    return fast;
}