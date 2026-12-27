#include <stdlib.h>

struct ListNode{
    int val;
    struct ListNode *next;
};

void deleteNode(struct ListNode* node) {
    node->val = node->next->val;

    struct ListNode* delete_node = node->next;

    node->next = node->next->next;
    free(delete_node);
}