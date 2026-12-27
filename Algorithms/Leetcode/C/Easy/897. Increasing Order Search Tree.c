#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
 };

void DFS(struct TreeNode* node,struct TreeNode** head){
    if(!node) return;

    DFS(node->left,head);
    node->left = NULL;
    (*head)->right = node;
    (*head) = (*head)->right;
    DFS(node->right,head);
}

struct TreeNode* increasingBST(struct TreeNode* root) {
    struct TreeNode dummy = {0};
    struct TreeNode* head = &dummy;

    DFS(root, &head);

    return dummy.right;
}