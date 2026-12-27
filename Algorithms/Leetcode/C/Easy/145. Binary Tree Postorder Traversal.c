#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

void DFS(struct TreeNode* node, int* result, int* returnSize){
    if(!node) return;

    DFS(node->left, result, returnSize);
    DFS(node->right, result, returnSize);

    result[(*returnSize)++] = node->val;
}

int* postorderTraversal(struct TreeNode* root, int* returnSize) {
    int* result = malloc(100 * sizeof(int));
    *returnSize = 0;

    DFS(root, result, returnSize);

    return result;
}