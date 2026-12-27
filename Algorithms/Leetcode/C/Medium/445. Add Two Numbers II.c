#include <stdlib.h>
#include <stdio.h>

struct ListNode{
    int val;
    struct ListNode *next;
};

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    int stack_l1[100];
    int stack_l2[100];

    int top1 = 0;
    int top2 = 0;
    while(l1) {
        stack_l1[top1++] = l1->val;
        l1 = l1->next;
    }
    while(l2){
        stack_l2[top2++] = l2->val;
        l2 = l2->next;
    }

    struct ListNode *head = NULL;
    int carry = 0;

    while(top1 > 0 || top2 > 0 || carry > 0){
        int sum = carry;

        if(top1 > 0) { sum += stack_l1[--top1]; }
        if(top2 > 0) { sum += stack_l2[--top2]; }
        
        carry = sum / 10;

        struct ListNode *newNode = malloc(sizeof(struct ListNode));
        newNode->next = head;
        newNode->val = sum % 10;

        head = newNode;
    }

    return head;
}